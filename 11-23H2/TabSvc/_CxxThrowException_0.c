/*
 * XREFs of _CxxThrowException_0 @ 0x180013642
 * Callers:
 *     _ATL::CSid::LoadAccount_::_1_::catch$5 @ 0x180013C10 (_ATL--CSid--LoadAccount_--_1_--catch$5.c)
 *     ?Rethrow@details@wil@@YAXXZ @ 0x18001C9F0 (-Rethrow@details@wil@@YAXXZ.c)
 *     ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18001E990 (-ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800213E8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}
