/*
 * XREFs of StorMFNDNameSpaceReadWrite
 * Callers:
 *     RaidAdapterMFNDNameSpaceRead
 *     RaidAdapterMFNDNameSpaceWrite
 * Callees:
 *     memset_0
 *     StorBuildMFNDNSReadWriteCommand
 *     StorMapMFNDErrorToNtStatus
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSendMFNDCommand
 *     StorSetMFNDOperationPrivilege
 */

__int64 __fastcall StorMFNDNameSpaceReadWrite(
        __int64 a1,
        char a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        PMDL SourceMdl,
        unsigned int a8,
        _DWORD *a9)
{
  char v10; // dl
  PMDL Mdl; // rdi
  ULONG v12; // r15d
  char *v13; // r14
  int v14; // ebx
  __int64 v15; // rax
  char v16; // cl
  char v17; // cl
  unsigned int v18; // r12d
  unsigned int v19; // edx
  char v20; // r11
  ULONG v21; // r9d
  PMDL v22; // r8
  char *v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rax
  char v27; // [rsp+30h] [rbp-89h]
  char v28; // [rsp+68h] [rbp-51h]
  int MFNDChildPFGlobalProperty; // [rsp+6Ch] [rbp-4Dh] BYREF
  unsigned int v30; // [rsp+70h] [rbp-49h]
  unsigned int v31; // [rsp+74h] [rbp-45h]
  _OWORD v32[8]; // [rsp+78h] [rbp-41h] BYREF
  char v33; // [rsp+108h] [rbp+4Fh]

  memset_0(v32, 0, 0x40uLL);
  Mdl = 0LL;
  v31 = 0;
  v12 = 0;
  v13 = 0LL;
  v28 = 0;
  v33 = 0;
  v30 = a5;
  if ( (*(_BYTE *)(a1 + 111) & 1) != 0 )
  {
    MFNDChildPFGlobalProperty = StorRetrieveMFNDChildPFGlobalProperty(a1, v10);
    v14 = MFNDChildPFGlobalProperty;
    if ( MFNDChildPFGlobalProperty >= 0 )
    {
      v15 = *(_QWORD *)(a1 + 6032);
      if ( v15 && (v16 = *(_BYTE *)(v15 + 2)) != 0 )
      {
        if ( a8 < (unsigned __int64)a5 << v16 )
        {
          MFNDChildPFGlobalProperty = -1073741585;
          goto LABEL_38;
        }
        if ( *(_DWORD *)(a1 + 5960) != 1 )
        {
          MFNDChildPFGlobalProperty = StorSetMFNDOperationPrivilege(a1, 1);
          v14 = MFNDChildPFGlobalProperty;
          if ( MFNDChildPFGlobalProperty < 0 )
          {
            goto LABEL_38;
          }
          v28 = 1;
        }
        v17 = *(_BYTE *)(*(_QWORD *)(a1 + 6032) + 2LL);
        v18 = *(_DWORD *)(a1 + 368) >> v17;
        if ( !v18 )
        {
          v18 = 1;
        }
        if ( a5 > v18 )
        {
          v12 = v18 << v17;
          v33 = 1;
          v30 = v18;
          Mdl = IoAllocateMdl(0LL, (v18 << v17) + 4096, 0, 0, 0LL);
          if ( !Mdl )
          {
            MFNDChildPFGlobalProperty = -1073741670;
            goto LABEL_38;
          }
          v13 = (char *)SourceMdl->StartVa + SourceMdl->ByteOffset;
        }
        if ( a5 )
        {
          LOWORD(v19) = v30;
          while ( 1 )
          {
            if ( v33 && Mdl )
            {
              IoBuildPartialMdl(SourceMdl, Mdl, v13, v12);
              LOWORD(v19) = v30;
            }
            StorBuildMFNDNSReadWriteCommand((__int64)v32, a2, a4, v19, a6, a3);
            if ( v33 )
            {
              v21 = v12;
              v22 = Mdl;
              v23 = v13;
            }
            else
            {
              v22 = SourceMdl;
              v23 = (char *)SourceMdl->StartVa + SourceMdl->ByteOffset;
              v21 = a8;
            }
            MFNDChildPFGlobalProperty = StorSendMFNDCommand(
                                          a1,
                                          v23,
                                          (__int64)v22,
                                          v21,
                                          v32,
                                          v27,
                                          (unsigned int)(v20 != 0) + 1,
                                          0,
                                          0,
                                          0LL,
                                          a9);
            v14 = MFNDChildPFGlobalProperty;
            if ( MFNDChildPFGlobalProperty < 0 )
            {
              break;
            }
            a4 += v30;
            v24 = v30 + v31;
            v31 = v24;
            if ( a5 <= v24 )
            {
              break;
            }
            if ( Mdl )
            {
              if ( (Mdl->MdlFlags & 0x20) != 0 )
              {
                MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
                v24 = v31;
              }
              v13 += v12;
            }
            v19 = v18;
            if ( a5 - v24 <= v18 )
            {
              v19 = a5 - v24;
            }
            v25 = *(_QWORD *)(a1 + 6032);
            v30 = v19;
            v12 = v19 << *(_BYTE *)(v25 + 2);
          }
        }
        if ( Mdl )
        {
          IoFreeMdl(Mdl);
        }
      }
      else
      {
        v14 = -1073741668;
        MFNDChildPFGlobalProperty = -1073741668;
      }
      if ( v14 >= 0 )
      {
        goto LABEL_39;
      }
    }
  }
  else
  {
    MFNDChildPFGlobalProperty = -1073741637;
  }
LABEL_38:
  StorMapMFNDErrorToNtStatus((unsigned __int16)a9, &MFNDChildPFGlobalProperty);
  v14 = MFNDChildPFGlobalProperty;
LABEL_39:
  if ( v28 )
  {
    StorSetMFNDOperationPrivilege(a1, 0);
  }
  return (unsigned int)v14;
}
