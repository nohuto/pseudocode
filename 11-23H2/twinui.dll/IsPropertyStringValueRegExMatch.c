/*
 * XREFs of ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z
 * Callees:
 *     ??1?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA@XZ
 *     ??1?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA@XZ
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall IsPropertyStringValueRegExMatch(
        struct IUIAutomationElement *a1,
        __int64 a2,
        wchar_t *a3,
        enum PropertyConditionFlags a4)
{
  bool v4; // di
  char v5; // si
  HRESULT (__stdcall *GetCurrentPropertyValue)(IUIAutomationElement *, PROPERTYID, VARIANT *); // rbx
  VARIANTARG pvarg; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-41h] BYREF
  __int128 v12; // [rsp+48h] [rbp-39h] BYREF
  __int64 v13; // [rsp+58h] [rbp-29h]
  int v14; // [rsp+60h] [rbp-21h]
  __int64 v15; // [rsp+68h] [rbp-19h]
  int v16; // [rsp+70h] [rbp-11h]
  int v17; // [rsp+78h] [rbp-9h] BYREF
  __int64 v18; // [rsp+80h] [rbp-1h]
  __int64 v19; // [rsp+88h] [rbp+7h]
  __int64 v20; // [rsp+90h] [rbp+Fh]
  _OWORD v21[2]; // [rsp+98h] [rbp+17h] BYREF
  int v22; // [rsp+B8h] [rbp+37h]
  __int64 v23; // [rsp+C0h] [rbp+3Fh]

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
        v20 = 0LL;
        memset(v21, 0, sizeof(v21));
        v22 = 0;
        v17 = 0;
        v23 = 0LL;
        ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount((__int64)v21 + 8, 0x100uLL);
        v18 = 0LL;
        v19 = 0LL;
        v4 = (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(&v11, pvarg.llVal, (__int64)&v17, 0LL) != 0;
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::~CAtlREMatchContext<ATL::CAtlRECharTraitsW>((__int64)&v17);
      }
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::~CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>((void **)&v12);
    }
  }
  VariantClear(&pvarg);
  return v4;
}
