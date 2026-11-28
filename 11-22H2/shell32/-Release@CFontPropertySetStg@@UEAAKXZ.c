/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1804CB7D0
 * Callers:
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ @ 0x1801787D0 (-Release@CFontPropertySetStg@@W7EAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ @ 0x1801787F0 (-Release@CFontPropertySetStg@@WBA@EAAKXZ.c)
 *     ?Release@CFontPropertyStg@@UEAAKXZ @ 0x1804CB840 (-Release@CFontPropertyStg@@UEAAKXZ.c)
 *     CFontPropertySetStg_CreateInstance @ 0x1804CD0E0 (CFontPropertySetStg_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x180041344 (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFontPropertySetStg@@AEAA@XZ @ 0x1804CAA1C (--1CFontPropertySetStg@@AEAA@XZ.c)
 */

__int64 __fastcall CFontPropertySetStg::Release(CFontPropertySetStg *this)
{
  unsigned __int32 v2; // edi
  __int64 *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( v2 == *((_DWORD *)this + 7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v3 = (__int64 *)((char *)this + 40);
    if ( *v3 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 7);
      SafeRelease<IPropertyStore>(v3);
    }
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
    if ( this )
    {
      CFontPropertySetStg::~CFontPropertySetStg(this);
      operator delete(this);
    }
  }
  return v2;
}
