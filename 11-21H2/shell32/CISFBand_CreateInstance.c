/*
 * XREFs of CISFBand_CreateInstance @ 0x1805BA070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CISFBand@@IEAA@XZ @ 0x1805B6A98 (--0CISFBand@@IEAA@XZ.c)
 */

__int64 __fastcall CISFBand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  CISFBand *v7; // rax
  CISFBand *v8; // rax
  CISFBand *v9; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CISFBand *)HeapAlloc(ProcessHeap, 8u, 0x228uLL);
  if ( v7 )
  {
    v8 = CISFBand::CISFBand(v7);
    v9 = v8;
    if ( v8 )
    {
      v5 = (**(__int64 (__fastcall ***)(CISFBand *, __int64, _QWORD *))v8)(v8, a2, a3);
      (*(void (__fastcall **)(CISFBand *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return v5;
}
