/*
 * XREFs of ?_com_issue_error@@YAXJ@Z @ 0x18021E3B0
 * Callers:
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016A9D0 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x18016CF90 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 * Callees:
 *     ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z @ 0x18021E518 (-_com_raise_error@@YAXJPEAUIErrorInfo@@@Z.c)
 */

void __fastcall __noreturn _com_issue_error()
{
  _com_raise_error(-2147024882, 0LL);
}
