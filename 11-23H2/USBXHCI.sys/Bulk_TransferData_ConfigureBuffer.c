/*
 * XREFs of Bulk_TransferData_ConfigureBuffer
 * Callers:
 *     Bulk_RetrieveNextStage
 * Callees:
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall Bulk_TransferData_ConfigureBuffer(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v2; // ebx
  __int64 v4; // rsi
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rax
  __int64 v9; // rax
  PMDL Mdl; // rax
  __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // rdx
  USHORT v14; // r9
  __int64 v15; // rcx
  PVOID v16; // rax
  __int64 Priority; // [rsp+28h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 48);
  v2 = 0;
  if ( *(_WORD *)(v1 + 2) == 8
    || *(_WORD *)(v1 + 2) == 9
    || *(_WORD *)(v1 + 2) == 10
    || *(_WORD *)(v1 + 2) == 50
    || *(_WORD *)(v1 + 2) == 55
    || *(_WORD *)(v1 + 2) == 56
    || (unsigned int)*(unsigned __int16 *)(v1 + 2) - 57 >= 2 )
  {
    v4 = *(_QWORD *)(a1 + 56);
    v5 = *(_DWORD *)(a1 + 76) - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
        {
          return v2;
        }
        v9 = *(_QWORD *)(v1 + 48);
        if ( v9 )
        {
          *(_QWORD *)(a1 + 80) = v9;
          return v2;
        }
        Mdl = IoAllocateMdl(*(PVOID *)(v1 + 40), *(_DWORD *)(a1 + 104), 0, 0, 0LL);
        *(_QWORD *)(a1 + 80) = Mdl;
        if ( !Mdl )
        {
          if ( (*(_DWORD *)(v1 + 32) & 0x10) == 0 || !*(_QWORD *)(v4 + 120) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v14 = 40;
LABEL_33:
              LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 135LL);
              WPP_RECORDER_SF_DDD(
                *(PVOID *)(*(_QWORD *)(v4 + 56) + 80LL),
                2u,
                0xEu,
                v14,
                (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
                Priority,
                *(_DWORD *)(*(_QWORD *)(v4 + 56) + 144LL),
                *(_DWORD *)(v4 + 64));
            }
            return (unsigned int)-1073741670;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_DDD(
              *(PVOID *)(*(_QWORD *)(v4 + 56) + 80LL),
              5u,
              0xEu,
              0x27u,
              (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
              *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 135LL),
              *(_DWORD *)(*(_QWORD *)(v4 + 56) + 144LL),
              *(_DWORD *)(v4 + 64));
          }
          v11 = *(_QWORD *)(v4 + 120);
          v12 = *(unsigned int *)(a1 + 104);
          *(_QWORD *)(a1 + 80) = v11;
          v13 = *(_QWORD *)(v1 + 40);
          *(_QWORD *)v11 = 0LL;
          *(_WORD *)(v11 + 10) = 0;
          *(_DWORD *)(v11 + 40) = v12;
          *(_QWORD *)(v11 + 32) = v13 & 0xFFFFFFFFFFFFF000uLL;
          *(_WORD *)(v11 + 8) = 8 * ((((unsigned __int64)(v13 & 0xFFF) + v12 + 4095) >> 12) + 6);
          *(_DWORD *)(v11 + 44) = v13 & 0xFFF;
        }
        MmBuildMdlForNonPagedPool(*(PMDL *)(a1 + 80));
        return v2;
      }
    }
    v7 = *(_QWORD *)(v1 + 40);
    if ( v7 )
    {
      *(_QWORD *)(a1 + 88) = v7;
      return v2;
    }
    v15 = *(_QWORD *)(v1 + 48);
    if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
    {
      v16 = *(PVOID *)(v15 + 24);
    }
    else
    {
      v16 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
    }
    *(_QWORD *)(a1 + 88) = v16;
    if ( !v16 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 38;
        goto LABEL_33;
      }
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
