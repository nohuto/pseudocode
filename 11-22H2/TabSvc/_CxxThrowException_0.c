/*
 * XREFs of _CxxThrowException_0 @ 0x1800113A2
 * Callers:
 *     _ATL::CSid::LoadAccount_::_1_::catch$5 @ 0x180011960 (_ATL--CSid--LoadAccount_--_1_--catch$5.c)
 *     ?Rethrow@details@wil@@YAXXZ @ 0x18001ACE0 (-Rethrow@details@wil@@YAXXZ.c)
 *     ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18001CBE0 (-ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001FC78 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}
