/*
 * XREFs of ??B?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800A578C
 * Callers:
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x18021C330 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?Hide@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802465B8 (-Hide@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>::operator int Microsoft::WRL::Details::BoolStruct::*(
        _QWORD *a1)
{
  return (unsigned int)(*a1 != 0LL) - 1;
}
