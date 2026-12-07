/*
 * XREFs of ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z
 * Callers:
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall CDUIViewFrame::_IsSameCLSIDAsCurrent(CDUIViewFrame *this, struct IUnknown *a2, struct _GUID *a3)
{
  unsigned int v4; // ebx
  GUID v6; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v6 = GUID_NULL;
  if ( (int)IUnknown_GetClassID((__int64)a2, (__int64)&v6) >= 0 && !IsEqualGUID(&v6, &GUID_NULL) )
  {
    return IsEqualGUID(&v6, a3);
  }
  return v4;
}
