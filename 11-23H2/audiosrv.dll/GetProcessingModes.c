/*
 * XREFs of ?GetProcessingModes@@YAJPEAUIPropertyStore@@U_tagpropertykey@@PEAIPEAPEAU_GUID@@@Z
 * Callers:
 *     ?ReadConfiguration@EffectPackConfiguration@@QEAAJPEAUIPropertyStore@@0W4ValidEffectPackConfigurationSettings@@@Z
 * Callees:
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetProcessingModes(
        struct IPropertyStore *a1,
        struct _tagpropertykey *a2,
        LONG *a3,
        struct _GUID **a4)
{
  __int64 v6; // r8
  const char *v7; // r9
  unsigned int v8; // edi
  struct _GUID *v10; // rbx
  __int64 v11; // rsi
  LONG lVal; // eax
  HRESULT v13; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]

  *a4 = 0LL;
  *a3 = 0;
  memset(&pvar, 0, sizeof(pvar));
  if ( ((int (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
         a1,
         a2,
         &pvar) < 0
    || pvar.vt != 4127
    || !pvar.lVal )
  {
    goto LABEL_3;
  }
  wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&pv, pvar.ulVal, v6, v7);
  v10 = (struct _GUID *)pv;
  if ( !pv )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      291LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_4;
  }
  v11 = 0LL;
  lVal = pvar.lVal;
  if ( !pvar.lVal )
  {
LABEL_10:
    *a3 = lVal;
    *a4 = v10;
LABEL_3:
    v8 = 0;
    goto LABEL_4;
  }
  while ( 1 )
  {
    v13 = CLSIDFromString(*(LPCOLESTR *)&pvar.bstrblobVal.pData[8 * v11], &v10[(unsigned int)v11]);
    v8 = v13;
    if ( v13 < 0 )
    {
      break;
    }
    v11 = (unsigned int)(v11 + 1);
    lVal = pvar.lVal;
    if ( (unsigned int)v11 >= pvar.lVal )
    {
      goto LABEL_10;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    295LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpack.cpp",
    (const char *)(unsigned int)v13);
  CoTaskMemFree(v10);
LABEL_4:
  PropVariantClear(&pvar);
  return v8;
}
