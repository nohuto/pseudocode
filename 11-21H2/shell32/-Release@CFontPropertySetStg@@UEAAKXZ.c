/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x180102990
 * Callers:
 *     ?Release@CFontPropertyStg@@UEAAKXZ @ 0x180101860 (-Release@CFontPropertyStg@@UEAAKXZ.c)
 *     CFontPropertySetStg_CreateInstance @ 0x1801028B0 (CFontPropertySetStg_CreateInstance.c)
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ @ 0x1801433C0 (-Release@CFontPropertySetStg@@W7EAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ @ 0x1801433E0 (-Release@CFontPropertySetStg@@WBA@EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x1800EC760 (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ??1CFontPropertySetStg@@AEAA@XZ @ 0x1801029F8 (--1CFontPropertySetStg@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Release(CFontPropertySetStg *this)
{
  unsigned __int32 v2; // edi
  __int64 *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( v2 == *((_DWORD *)this + 7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v4 = (__int64 *)((char *)this + 40);
    if ( *v4 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 7);
      SafeRelease<IPropertyStore>(v4);
    }
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
    CFontPropertySetStg::~CFontPropertySetStg(this);
    operator delete(this, 0x30uLL);
  }
  return v2;
}
