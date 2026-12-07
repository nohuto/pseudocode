/*
 * XREFs of ?GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 */

__int64 __fastcall CEraseEventHandler::GetIDsOfNames(
        CEraseEventHandler *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        __int16 a5,
        int *a6)
{
  return CImpIDispatch::GetIDsOfNames((CEraseEventHandler *)((char *)this - 40), a2, a3, a4, a5, a6);
}
