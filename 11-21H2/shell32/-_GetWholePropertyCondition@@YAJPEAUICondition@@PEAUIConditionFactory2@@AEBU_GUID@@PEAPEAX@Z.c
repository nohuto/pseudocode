/*
 * XREFs of ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A7F84
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1805A6E24 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z @ 0x1800B6C88 (--$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F4FA0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801F5054 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     SHGetComparisonInfoEx @ 0x18033AE20 (SHGetComparisonInfoEx.c)
 *     ??$SafeRelease@UIRichChunk@@@@YAXPEAPEAUIRichChunk@@@Z @ 0x1805A6BEC (--$SafeRelease@UIRichChunk@@@@YAXPEAPEAUIRichChunk@@@Z.c)
 */

__int64 __fastcall _GetWholePropertyCondition(
        struct ICondition *a1,
        struct IConditionFactory2 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  int v9; // eax
  void *v11; // [rsp+60h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int16 *v13; // [rsp+70h] [rbp-49h] BYREF
  struct IRichChunk *v14; // [rsp+78h] [rbp-41h] BYREF
  struct IRichChunk *v15; // [rsp+80h] [rbp-39h] BYREF
  struct IRichChunk *v16; // [rsp+88h] [rbp-31h] BYREF
  PWSTR ppszOut; // [rsp+90h] [rbp-29h] BYREF
  enum tagCONDITION_OPERATION v18; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+A0h] [rbp-19h] BYREF
  struct _tagpropertykey v20; // [rsp+B8h] [rbp-1h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  v8 = SHGetComparisonInfo(a1, 0LL, &v18, &propvar);
  if ( v8 >= 0 )
  {
    v8 = 1;
    if ( (unsigned int)(v18 - 12) <= 1 )
    {
      v8 = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( v8 >= 0 )
      {
        if ( StrPBrkW(ppszOut, L"\\/_") )
        {
          v8 = SHGetComparisonInfoEx(a1, (__int64)&v20, 0LL, 0LL, &pv, (LPVOID *)&v13, &v14, &v15, &v16);
          if ( v8 >= 0 )
          {
            v8 = SHCreateLeafConditionEx(
                   &v20,
                   9u,
                   &propvar,
                   (const unsigned __int16 *)pv,
                   v13,
                   v14,
                   v15,
                   v16,
                   a2,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v11);
            CoTaskMemFree(pv);
            CoTaskMemFree(v13);
            SafeRelease<IRichChunk>((__int64 *)&v14);
            SafeRelease<IRichChunk>((__int64 *)&v15);
            SafeRelease<IRichChunk>((__int64 *)&v16);
          }
        }
        CoTaskMemFree(ppszOut);
      }
    }
    PropVariantClear(&propvar);
    if ( v8 >= 0 )
    {
      if ( v11 )
        v9 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v11)(v11, a3, a4);
      else
        v9 = ((__int64 (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               a3,
               a4);
      v8 = v9;
    }
  }
  SafeRelease<ICondition>((__int64 *)&v11);
  return (unsigned int)v8;
}
