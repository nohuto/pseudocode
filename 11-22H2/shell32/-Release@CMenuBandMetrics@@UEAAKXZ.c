/*
 * XREFs of ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x1800494E0
 * Callers:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800494B0 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 * Callees:
 *     ??1CMenuBandMetrics@@AEAA@XZ @ 0x180049410 (--1CMenuBandMetrics@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CMenuBandMetrics::Release(CMenuBandMetrics *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 29) - 1);
  *((_DWORD *)this + 29) = result;
  if ( !(_DWORD)result )
  {
    CMenuBandMetrics::~CMenuBandMetrics(this);
    operator delete(this, 0x78uLL);
    return 0LL;
  }
  return result;
}
