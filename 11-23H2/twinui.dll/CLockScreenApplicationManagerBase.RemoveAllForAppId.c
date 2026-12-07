/*
 * XREFs of ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CoTaskMemFree_0
 */

__int64 __fastcall CLockScreenApplicationManagerBase::RemoveAllForAppId(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  const WCHAR *v3; // rsi
  int ParentAppId; // ebx
  unsigned int v7; // edx
  __int64 i; // rdi
  const WCHAR *v9; // r8
  unsigned __int16 **v11; // [rsp+40h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+20h]

  v3 = a2;
  ParentAppId = GetParentAppId(a2, 0LL, (unsigned __int16 **)&lpString1);
  if ( (int)(ParentAppId + 0x80000000) < 0 || ParentAppId == -2147023728 )
  {
    if ( lpString1 )
    {
      v3 = lpString1;
    }
    ParentAppId = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, unsigned __int16 *))(*(_QWORD *)this + 24LL))(
                    this,
                    2LL,
                    a3);
    if ( ParentAppId >= 0 )
    {
      v7 = v13;
      for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
      {
        v9 = v11[i];
        if ( v9 )
        {
          if ( CompareStringOrdinal(v3, -1, v9, -1, 1) == 2 )
          {
            ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(this, 2u, a3, v11[i], 0LL, i, 1, 0);
          }
          v7 = v13;
        }
      }
      FreeRegisteredAppsList((LPVOID **)&v11, v7);
    }
    CoTaskMemFree_0((LPVOID)lpString1);
  }
  return (unsigned int)ParentAppId;
}
