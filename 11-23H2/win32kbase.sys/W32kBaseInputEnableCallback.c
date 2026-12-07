/*
 * XREFs of ?W32kBaseInputEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??9?$SGDHIDgpHidInput@PEAVCHidInput@@@@QEBA_NAEBQEAVCHidInput@@@Z
 *     ?EnumDevices@CBaseInput@@QEBAXPEAXP6A_NQEAUDEVICEINFO@@0@Z@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall W32kBaseInputEnableCallback(const struct _GUID *a1, int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // [rsp+20h] [rbp-F8h] BYREF
  volatile signed __int32 *v7[26]; // [rsp+30h] [rbp-E8h] BYREF

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v7);
    v6 = 0LL;
    if ( SGDHIDgpHidInput<CHidInput *>::operator!=(v2, &v6)
      && *(_BYTE *)(SGDGetUserSessionState(v3) + 3256)
      && dword_1C027E2F8
      && tlgKeywordOn((__int64)&dword_1C027E2F8, 1LL) )
    {
      v5 = SGDGetUserSessionState(v4);
      CBaseInput::EnumDevices(
        *(struct CInpPushLock ***)(v5 + 16840),
        0LL,
        (unsigned __int8 (__fastcall *)(__int64, void *))lambda_0ea3833fecfc7a67e7cb38c46f5cb3a9_::_lambda_invoker_cdecl_);
    }
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v7);
  }
}
