/*
 * XREFs of RIMRegisterForInputEx
 * Callers:
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 * Callees:
 *     RIMRegisterForInputWithCallbacks
 */

__int64 __fastcall RIMRegisterForInputEx(
        unsigned int a1,
        void *a2,
        void *a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        HANDLE *a7)
{
  return RIMRegisterForInputWithCallbacks(
           a1,
           0LL,
           0,
           0LL,
           (__int64)gpWin32kDriverObject,
           a2,
           a3,
           a4,
           a5,
           a6,
           0LL,
           0,
           a7);
}
