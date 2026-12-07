/*
 * XREFs of ?SetDisplayName@CAudioSession@@UEAAJPEBGPEBU_GUID@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z
 *     ?ForEachEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::SetDisplayName(unsigned __int16 **this, char *a2, const struct _GUID *a3, char a4)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  int v7; // r14d
  _BYTE *v8; // rdi
  const void **v9; // r12
  _RTL_CRITICAL_SECTION *v10; // rdi
  __int64 v11; // rax
  int *v13; // rbx
  _RTL_CRITICAL_SECTION *v14; // [rsp+20h] [rbp-78h]
  const void **v15; // [rsp+28h] [rbp-70h]
  ATL::CAtlException *v16; // [rsp+38h] [rbp-60h] BYREF
  void (__fastcall **v17[11])(_QWORD, void **); // [rsp+40h] [rbp-58h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)this;
  v7 = 0;
  v8 = (char *)this + 229;
  if ( a4 )
  {
    *v8 = 1;
  }
  v9 = (const void **)(this + 31);
  v15 = (const void **)(this + 31);
  if ( (unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                       this + 31,
                       (__int64)a2)
    && (a4 || !*v8) )
  {
    v10 = v6 + 7;
    v14 = v6 + 7;
    EnterCriticalSection(v6 + 7);
    v7 = 0;
    if ( a2 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( *(_WORD *)&a2[2 * v11] );
    }
    else
    {
      LODWORD(v11) = 0;
    }
    try
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString(v9, a2, (unsigned int)v11);
    }
    catch ( ATL::CAtlException *v16 )
    {
      v13 = (int *)v16;
      if ( *(_DWORD *)v16 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v6 = (_RTL_CRITICAL_SECTION *)this;
      v7 = *v13;
      v10 = v14;
      v9 = v15;
    }
    if ( v10 )
    {
      LeaveCriticalSection(v10);
    }
    if ( v7 < 0 )
    {
      AudSrvTraceLoggingErrorHelper("CAudioSession::SetDisplayName", 182, v7);
    }
    else
    {
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v6->DebugInfo->CriticalSection)(v6);
      v17[0] = (void (__fastcall **)(_QWORD, void **))&CAudioSessionDisplayNameChanged::`vftable';
      v17[1] = (void (__fastcall **)(_QWORD, void **))v6;
      v17[2] = (void (__fastcall **)(_QWORD, void **))*v9;
      v17[3] = (void (__fastcall **)(_QWORD, void **))a3;
      CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::ForEachEntry(
        (_RTL_CRITICAL_SECTION *)((char *)v6 + 432),
        v17);
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v6->DebugInfo->ProcessLocksList.Flink)(v6);
    }
  }
  return (unsigned int)v7;
}
