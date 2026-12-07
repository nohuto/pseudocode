/*
 * XREFs of ?DuplicateHandle@CResourceTable@@QEAAJPEAVCChannelContext@@I0I@Z
 * Callers:
 *     ?Channel_DuplicateHandleOnTarget@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_DUPLICATEHANDLEONTARGET@@@Z
 * Callees:
 *     ?AllocateEntryAtHandle@CResourceTable@@IEAAJIW4MIL_RESOURCE_TYPE@@PEAPEAUHANDLE_ENTRY@1@@Z
 *     ?CountResource@CResourceTable@@AEAAXW4MIL_RESOURCE_TYPE@@@Z
 *     ?GetEntry@CResourceTable@@IEAAPEAUHANDLE_ENTRY@1@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qqqqxxqx_EventWriteTransfer
 */

__int64 __fastcall CResourceTable::DuplicateHandle(
        CResourceTable *this,
        struct CChannelContext *a2,
        unsigned int a3,
        struct CChannelContext *a4,
        unsigned int a5)
{
  CResourceTable *v5; // rsi
  __int64 v7; // rbp
  struct CResourceTable::HANDLE_ENTRY *Entry; // rax
  __int64 v10; // rcx
  void *v11; // r10
  struct CResourceTable::HANDLE_ENTRY *v12; // rdi
  __int64 v13; // r14
  __int64 v14; // r15
  signed __int32 v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // ebx
  _DWORD *v18; // r14
  __int64 v19; // rcx
  _DWORD *v22; // [rsp+98h] [rbp+10h] BYREF

  v5 = (CResourceTable *)*((_QWORD *)a2 + 4);
  v7 = a3;
  v22 = 0LL;
  Entry = CResourceTable::GetEntry(v5, a3);
  v12 = Entry;
  if ( Entry )
  {
    if ( *((void **)Entry + 1) == v11 )
    {
      v17 = -2147467261;
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, 0x80004003, 0x15Eu, v11);
    }
    else
    {
      v13 = *((_QWORD *)a4 + 4);
      v14 = a5;
      v15 = CResourceTable::AllocateEntryAtHandle(v13, a5, *(_DWORD *)Entry, &v22);
      v17 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x168u, 0LL);
      }
      else
      {
        if ( v5 == (CResourceTable *)v13 )
        {
          v12 = CResourceTable::GetEntry(v5, v7);
        }
        v18 = v22;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x1000000) != 0 )
        {
          McTemplateU0qqqqxxqx_EventWriteTransfer(
            v7 | ((unsigned __int64)*((unsigned int *)a2 + 4) << 32),
            v14 | ((unsigned __int64)*((unsigned int *)a4 + 4) << 32),
            *((unsigned int *)a2 + 4),
            v7,
            *((_DWORD *)a4 + 4),
            v14,
            v7,
            v14,
            *v22,
            *((_QWORD *)v12 + 1));
        }
        v19 = *((_QWORD *)v12 + 1);
        *((_QWORD *)v18 + 1) = v19;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
        CResourceTable::CountResource((__int64)this, *(_DWORD *)v12);
      }
    }
  }
  else
  {
    v17 = -2147467261;
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, 0x80004003, 0x15Du, v11);
  }
  return v17;
}
