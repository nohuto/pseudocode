/*
 * XREFs of _TouchGestureComponentClassFactory::CreateInstance_::_1_::catch$9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall TouchGestureComponentClassFactory::CreateInstance_::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x51,
                           (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchgesturecomponent.cpp",
                           a4);
  return 0LL;
}
