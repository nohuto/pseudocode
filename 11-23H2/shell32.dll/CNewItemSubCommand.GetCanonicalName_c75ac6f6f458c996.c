/*
 * XREFs of ?GetCanonicalName@CNewItemSubCommand@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetCanonicalName@CNewItemSubCommand@@W7EAAJPEAU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::GetCanonicalName(CNewItemSubCommand *this, struct _GUID *a2)
{
  GUID v2; // xmm0

  if ( *((_QWORD *)this + 77) == 1LL )
  {
    v2 = (GUID)xmmword_18074CC40;
  }
  else
  {
    v2 = GUID_NULL;
  }
  *a2 = v2;
  return 0LL;
}
