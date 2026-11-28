/*
 * XREFs of ?GetLastPage@CBurnAudioCDExtension@@UEAAJPEAPEAU_PSP@@@Z @ 0x1800E41E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBurnAudioCDExtension::GetLastPage(CBurnAudioCDExtension *this, struct _PSP **a2)
{
  *a2 = (struct _PSP *)*((_QWORD *)this + 5);
  return 0LL;
}
