/*
 * XREFs of ?_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z @ 0x1805A59F4
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x1805A5818 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z @ 0x1805A5AE0 (-_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z.c)
 */

__int64 __fastcall _CreateMonikers(struct IShellItem **a1, unsigned __int64 a2, struct IMoniker ***a3)
{
  int FileMoniker; // ebx
  struct IMoniker **v7; // rdi
  unsigned __int64 v8; // rbp
  LPMONIKER *v9; // rsi
  signed __int64 v10; // r15
  LPMONIKER *ppmk[9]; // [rsp+20h] [rbp-48h] BYREF

  ppmk[0] = 0LL;
  if ( is_mul_ok((unsigned int)a2, 8uLL) )
  {
    FileMoniker = CTLocalAllocPolicy::Alloc(a1, 64, 8LL * (unsigned int)a2, (void **)ppmk);
    if ( FileMoniker >= 0 )
    {
      v7 = ppmk[0];
      v8 = 0LL;
      v9 = ppmk[0];
      v10 = (char *)a1 - (char *)ppmk[0];
      while ( v8 < a2 )
      {
        FileMoniker = ((__int64 (__fastcall *)(_QWORD, __int64, LPMONIKER **))(*(LPMONIKER *)((char *)v9 + v10))->lpVtbl->Load)(
                        *(LPMONIKER *)((char *)v9 + v10),
                        2147647488LL,
                        ppmk);
        if ( FileMoniker >= 0 )
        {
          FileMoniker = CreateFileMoniker((LPCOLESTR)ppmk[0], v9);
          CoTaskMemFree(ppmk[0]);
        }
        ++v8;
        ++v9;
        if ( FileMoniker < 0 )
        {
          _FreeMonikers(v7, a2);
          return (unsigned int)FileMoniker;
        }
      }
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)FileMoniker;
}
