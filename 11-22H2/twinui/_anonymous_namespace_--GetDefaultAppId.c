/*
 * XREFs of _anonymous_namespace_::GetDefaultAppId @ 0x180157494
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180158080 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     GetAppIdFromProgId @ 0x1803FCBDC (GetAppIdFromProgId.c)
 */

__int64 __fastcall anonymous_namespace_::GetDefaultAppId(__int64 *a1, __int64 a2, unsigned __int16 **a3)
{
  __int64 v5; // rax
  __int64 (__fastcall *v7)(__int64 *, __int64, __int64, __int64); // rbx
  unsigned __int64 v8; // r14
  int AppIdFromProgId; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  HSTRING string; // [rsp+80h] [rbp+30h] BYREF

  *a3 = 0LL;
  v5 = *a1;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(v5 + 64);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v8 = -1LL;
  v15 = -1LL;
  v16 = -1LL;
  AppIdFromProgId = v7(a1, a2, 1LL, 2LL);
  if ( AppIdFromProgId >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    AppIdFromProgId = GetAppIdFromProgId(v14, (HSTRING)&string);
    if ( AppIdFromProgId >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v8;
      while ( StringRawBuffer[v8] );
      AppIdFromProgId = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, StringRawBuffer, v8, (__int64)&v14, a3);
    }
    WindowsDeleteString(string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)AppIdFromProgId;
}
