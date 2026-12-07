/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ
 * Callers:
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ
 *     ?Release@CFontPropertyStg@@UEAAKXZ
 *     CFontPropertySetStg_CreateInstance
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z
 *     ??1CFontPropertySetStg@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
