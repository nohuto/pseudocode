/*
 * XREFs of ??1CStandardEnum@@UEAA@XZ @ 0x1805A1FA0
 * Callers:
 *     ??_ECStandardEnum@@UEAAPEAXI@Z @ 0x1805A2030 (--_ECStandardEnum@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CStandardEnum@@UEAAKXZ @ 0x1805A23A0 (-Release@CStandardEnum@@UEAAKXZ.c)
 */

void __fastcall CStandardEnum::~CStandardEnum(CStandardEnum *this)
{
  int v2; // edi
  CStandardEnum *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &CStandardEnum::`vftable';
  v2 = 0;
  v3 = (CStandardEnum *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    CStandardEnum::Release(v3);
  }
  else
  {
    v4 = (void *)*((_QWORD *)this + 6);
    if ( v4 )
    {
      if ( *((_DWORD *)this + 10) && *((int *)this + 7) > 0 )
      {
        do
        {
          v5 = *(_QWORD *)(v2 * *((_DWORD *)this + 8) + *((_QWORD *)this + 6));
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          ++v2;
        }
        while ( v2 < *((_DWORD *)this + 7) );
        v4 = (void *)*((_QWORD *)this + 6);
      }
      GlobalFree(v4);
    }
  }
}
