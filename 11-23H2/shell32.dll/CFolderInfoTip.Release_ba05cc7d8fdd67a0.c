/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ
 * Callers:
 *     ?Release@CFolderInfoTip@@W7EAAKXZ
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ
 *     CFolderInfoTip_CreateInstance
 * Callees:
 *     ??1CFolderInfoTip@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CFolderInfoTip::Release(CFolderInfoTip *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CFolderInfoTip::~CFolderInfoTip(this);
    operator delete(this);
  }
  return v2;
}
