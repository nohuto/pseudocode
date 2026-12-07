/*
 * XREFs of ?Open@CFontPropertySetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     IsEqualGUID
 */

__int64 __fastcall CFontPropertySetStg::Open(
        CFontPropertySetStg *this,
        IPropertyStorageVtbl *a2,
        __int64 a3,
        struct IPropertyStorage **a4)
{
  struct _tagpropertykey *const *v4; // r10
  int v8; // r8d
  __int64 v9; // r10
  struct IPropertyStorage *v11; // rax

  *a4 = 0LL;
  v4 = &off_18070C530;
  while ( !IsEqualGUID(a2, *(_QWORD **)v4) )
  {
    v4 = (struct _tagpropertykey *const *)(v9 + 8);
    if ( (unsigned int)(v8 + 1) >= 9 )
    {
      return 2147680258LL;
    }
  }
  v11 = (struct IPropertyStorage *)operator new(0x20uLL);
  if ( v11 )
  {
    LODWORD(v11[1].lpVtbl) = 1;
    v11->lpVtbl = (IPropertyStorageVtbl *)&CFontPropertyStg::`vftable';
    v11[2].lpVtbl = a2;
    v11[3].lpVtbl = (IPropertyStorageVtbl *)this;
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
  }
  *a4 = v11;
  return v11 == 0LL ? 0x8007000E : 0;
}
