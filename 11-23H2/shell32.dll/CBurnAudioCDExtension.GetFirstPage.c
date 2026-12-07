/*
 * XREFs of ?GetFirstPage@CBurnAudioCDExtension@@UEAAJPEAPEAU_PSP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBurnAudioCDExtension::GetFirstPage(CBurnAudioCDExtension *this, struct _PSP **a2)
{
  *a2 = (struct _PSP *)*((_QWORD *)this + 5);
  return 0LL;
}
