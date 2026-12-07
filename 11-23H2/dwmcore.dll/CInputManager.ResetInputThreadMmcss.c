/*
 * XREFs of ?ResetInputThreadMmcss@CInputManager@@UEAAJXZ
 * Callers:
 *     ?ResetInputThreadMmcss@CGlobalInputManager@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInputManager::ResetInputThreadMmcss(CInputManager *this)
{
  __int64 v1; // rcx
  unsigned __int32 v2; // ebx
  signed __int32 v3; // eax
  __int64 v4; // rcx

  v1 = *((_QWORD *)this + 3);
  v2 = 0;
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    v2 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, v3, 0x5Fu, 0LL);
    }
  }
  return v2;
}
