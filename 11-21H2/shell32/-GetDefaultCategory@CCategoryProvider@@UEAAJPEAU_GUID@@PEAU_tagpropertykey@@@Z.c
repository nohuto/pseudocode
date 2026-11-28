/*
 * XREFs of ?GetDefaultCategory@CCategoryProvider@@UEAAJPEAU_GUID@@PEAU_tagpropertykey@@@Z @ 0x18028AC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCategoryProvider::GetDefaultCategory(
        CCategoryProvider *this,
        struct _GUID *a2,
        struct _tagpropertykey *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  *a2 = *((struct _GUID *)this + 3);
  *a3 = *(struct _tagpropertykey *)((char *)this + 64);
  v3 = *((_QWORD *)this + 6) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v3 )
    v3 = *((_QWORD *)this + 7) - *(_QWORD *)GUID_NULL.Data4;
  if ( v3 )
    return 0LL;
  v4 = *((_QWORD *)this + 8) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)this + 9) - *(_QWORD *)GUID_NULL.Data4;
  return !v4;
}
