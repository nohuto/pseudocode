/*
 * XREFs of ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1803BD90C
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803BD0F0 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA@XZ @ 0x1803BCEF0 (--1-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ??1?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA@XZ @ 0x1803BCF10 (--1-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1803BDB4C (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z @ 0x1803BE264 (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA-AW4REParseError@2@PEBGH@Z.c)
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1803BF3C0 (-SetCount@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z.c)
 */

bool __fastcall IsPropertyStringValueRegExMatch(
        struct IUIAutomationElement *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        enum PropertyConditionFlags a4)
{
  bool v4; // di
  char v5; // si
  HRESULT (__stdcall *GetCurrentPropertyValue)(IUIAutomationElement *, PROPERTYID, VARIANT *); // rbx
  VARIANTARG pvarg; // [rsp+28h] [rbp-59h] BYREF
  int v11; // [rsp+40h] [rbp-41h] BYREF
  __int128 v12; // [rsp+48h] [rbp-39h] BYREF
  __int64 v13; // [rsp+58h] [rbp-29h]
  int v14; // [rsp+60h] [rbp-21h]
  __int64 v15; // [rsp+68h] [rbp-19h]
  int v16; // [rsp+70h] [rbp-11h]
  void *v17[8]; // [rsp+78h] [rbp-9h] BYREF
  int v18; // [rsp+B8h] [rbp+37h]
  __int64 v19; // [rsp+C0h] [rbp+3Fh]

  v4 = 0;
  v5 = a4;
  pvarg.vt = 0;
  if ( a3 )
  {
    GetCurrentPropertyValue = a1->lpVtbl->GetCurrentPropertyValue;
    VariantClear(&pvarg);
    if ( ((int (__fastcall *)(struct IUIAutomationElement *, __int64, VARIANTARG *))GetCurrentPropertyValue)(
           a1,
           30011LL,
           &pvarg) >= 0 )
    {
      v13 = 0LL;
      v14 = 0;
      v15 = 0LL;
      v16 = 1;
      v11 = 0;
      v12 = 0LL;
      if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Parse(&v11, a3, (v5 & 1) == 0) )
      {
        memset(&v17[3], 0, 40);
        v18 = 0;
        LODWORD(v17[0]) = 0;
        v19 = 0LL;
        ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(&v17[5], 256LL);
        v17[1] = 0LL;
        v17[2] = 0LL;
        v4 = (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(
                             &v11,
                             pvarg.llVal,
                             v17,
                             0LL,
                             *(_DWORD *)&pvarg.vt) != 0;
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::~CAtlREMatchContext<ATL::CAtlRECharTraitsW>(v17);
      }
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::~CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>((void **)&v12);
    }
  }
  VariantClear(&pvarg);
  return v4;
}
