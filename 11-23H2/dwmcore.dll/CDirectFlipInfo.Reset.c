/*
 * XREFs of ?Reset@CDirectFlipInfo@@QEAAXXZ
 * Callers:
 *     ??1CDirectFlipInfo@@QEAA@XZ
 *     ?Reset@COverlayContext@@QEAAXXZ
 * Callees:
 *     ?Deactivate@CDirectFlipInfo@@IEAAJXZ
 *     ?reset@?$shared_ptr@VCRegion@@@std@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDirectFlipInfo::Reset(CDirectFlipInfo *this, __int64 a2, __int64 a3)
{
  int v4; // ecx
  int v5; // ecx
  __int64 v6; // rcx

  v4 = *((_DWORD *)this + 12) - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        goto LABEL_4;
      }
      CDirectFlipInfo::Deactivate(this, a2, a3);
    }
  }
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v6 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  std::shared_ptr<CRegion>::reset((_QWORD *)this + 4);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *(_QWORD *)((char *)this + 68) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_BYTE *)this + 120) = 0;
  *((_WORD *)this + 61) = 256;
  *((_BYTE *)this + 124) = 0;
LABEL_4:
  *((_DWORD *)this + 12) = 0;
}
