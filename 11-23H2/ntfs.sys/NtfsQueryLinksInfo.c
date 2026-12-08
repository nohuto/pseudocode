/*
 * XREFs of NtfsQueryLinksInfo
 * Callers:
 *     NtfsCommonQueryInformation
 * Callees:
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfIsNameVisibleInParent
 */

__int64 __fastcall NtfsQueryLinksInfo(__int64 a1, _IRP *a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  char v9; // si
  PMDL *v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rcx
  PMDL *p_MdlAddress; // r14
  char v14; // al
  unsigned __int64 i; // rcx
  unsigned __int64 v16; // r15
  char IsNameVisibleInParent; // cl
  unsigned int v18; // r12d
  char v19; // al
  __int64 v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  unsigned int v23; // esi
  unsigned __int16 v25; // cx
  size_t v26; // [rsp+38h] [rbp-100h]
  char v27; // [rsp+60h] [rbp-D8h]
  char v28; // [rsp+61h] [rbp-D7h]
  unsigned int v29; // [rsp+64h] [rbp-D4h]
  PMDL *v30; // [rsp+68h] [rbp-D0h]
  PMDL *v31; // [rsp+70h] [rbp-C8h]
  _DWORD *v32; // [rsp+80h] [rbp-B8h]
  _IRP *v33; // [rsp+88h] [rbp-B0h]
  unsigned int *v34[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v35; // [rsp+140h] [rbp+8h]
  _IRP *MasterIrp; // [rsp+160h] [rbp+28h]

  memset(v34, 0, 0x58uLL);
  v9 = 0;
  v10 = 0LL;
  v31 = 0LL;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( a5 && (*(_DWORD *)(a5 + 4) & 0x80u) == 0 )
  {
    if ( a2->RequestorMode )
    {
      ProbeForWrite(a2->UserBuffer, *a4, 1u);
    }
    if ( *a4 < 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0xF1789u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000023, 0LL, 0LL, 989065LL);
    }
    v11 = *(_QWORD *)(a3 + 328);
    if ( v11 && (*(_DWORD *)(v11 + 4) & 1) != 0 && *(_QWORD *)(a1 + 392) != *(_QWORD *)(v11 + 24) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
      v28 = 1;
      v12 = *(_QWORD *)(a3 + 328);
      if ( (*(_DWORD *)(v12 + 4) & 1) != 0 && *(_QWORD *)(a1 + 392) != *(_QWORD *)(v12 + 24) )
      {
        v9 = 1;
        v35 = 1;
        goto LABEL_14;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
      v28 = 0;
    }
    v35 = 0;
LABEL_14:
    *a4 -= 8;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v33 = MasterIrp;
    *(_DWORD *)&MasterIrp->Type = 8;
    v32 = &MasterIrp->Size + 1;
    *(_DWORD *)(&MasterIrp->Size + 1) = 0;
    p_MdlAddress = &MasterIrp->MdlAddress;
    v30 = &MasterIrp->MdlAddress;
    v14 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            a3,
            (int *)(a3 + 8),
            48LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v34);
    for ( i = (unsigned __int64)v34[0] & -(__int64)(v14 != 0); i; i = (unsigned __int64)v34[0] & -(__int64)(v19 != 0) )
    {
      v16 = i + *(unsigned __int16 *)(i + 20);
      IsNameVisibleInParent = 1;
      if ( (*(_BYTE *)(v16 + 65) & 3) != 2 )
      {
        if ( v9 )
        {
          IsNameVisibleInParent = TxfIsNameVisibleInParent((_LIST_ENTRY *)a1, a3, (int *)v16, 0);
        }
        if ( IsNameVisibleInParent )
        {
          v18 = (2 * *(unsigned __int8 *)(v16 + 64) + 27) & 0xFFFFFFF8;
          *(_DWORD *)&MasterIrp->Type += v18;
          if ( !v27 )
          {
            if ( *a4 < v18 )
            {
              v29 = -2147483643;
              v27 = 1;
              MasterIrp = v33;
              p_MdlAddress = v30;
              v10 = v31;
              v9 = v35;
            }
            else
            {
              p_MdlAddress[1] = *(PMDL *)v16;
              *((_DWORD *)p_MdlAddress + 4) = *(unsigned __int8 *)(v16 + 64);
              memmove((char *)p_MdlAddress + 20, (const void *)(v16 + 66), 2LL * *(unsigned __int8 *)(v16 + 64));
              ++*v32;
              *a4 -= v18;
              v10 = p_MdlAddress;
              v31 = p_MdlAddress;
              *(_DWORD *)p_MdlAddress = v18;
              p_MdlAddress = (PMDL *)((char *)p_MdlAddress + v18);
              v30 = p_MdlAddress;
            }
          }
        }
      }
      if ( v34[5] )
      {
        LODWORD(v26) = 0;
        v19 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v26, v34);
      }
      else
      {
        v19 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v34);
      }
    }
    if ( v9 )
    {
      if ( !ClfsLsnNull((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 24LL) + 48LL))
        && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
      {
        v20 = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL);
        if ( v20 )
        {
          v21 = (_QWORD *)(v20 + 64);
          v22 = (_QWORD *)*v21;
          if ( (_QWORD *)*v21 != v21 )
          {
            while ( 1 )
            {
              i = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 64LL;
              if ( v22 == (_QWORD *)i )
              {
                break;
              }
              v23 = (*((unsigned __int16 *)v22 + 8) + 27) & 0xFFFFFFF8;
              *(_DWORD *)&MasterIrp->Type += v23;
              if ( !v27 )
              {
                if ( *a4 < v23 )
                {
                  v29 = -2147483643;
                  v27 = 1;
                  MasterIrp = v33;
                  p_MdlAddress = v30;
                  v10 = v31;
                }
                else
                {
                  p_MdlAddress[1] = (PMDL)v22[4];
                  *((_DWORD *)p_MdlAddress + 4) = *((unsigned __int16 *)v22 + 8) >> 1;
                  memmove((char *)p_MdlAddress + 20, (const void *)v22[3], *((unsigned __int16 *)v22 + 8));
                  ++*v32;
                  *a4 -= v23;
                  v10 = p_MdlAddress;
                  v31 = p_MdlAddress;
                  *(_DWORD *)p_MdlAddress = v23;
                  p_MdlAddress = (PMDL *)((char *)p_MdlAddress + v23);
                  v30 = p_MdlAddress;
                }
              }
              v22 = (_QWORD *)*v22;
            }
          }
        }
      }
    }
    if ( v10 )
    {
      *(_DWORD *)v10 = 0;
    }
    NtfsCleanupAttributeContext(i, v34);
    if ( v28 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
    }
    return v29;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
  {
    v25 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 6LL);
    if ( v25 > 0x40u || (v25 & 1) != 0 )
    {
      v25 = 0;
    }
    McTemplateU0ppwwpid_EtwWriteTransfer(v25 >> 1, &fileinfo_c5985, KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF176Eu);
  }
  return 3221225506LL;
}
