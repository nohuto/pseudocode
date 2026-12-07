/*
 * XREFs of ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ
 * Callers:
 *     ?BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ
 *     ?BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z
 *     ?ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(IRawElementProviderSimple *pProvider)
{
  const unsigned __int16 **v1; // rbx
  const unsigned __int16 **v3; // rsi
  const unsigned __int16 *v4; // rcx
  int inited; // eax
  unsigned int v6; // r14d
  int v8; // ebx
  __int64 v9; // rdx
  struct tagVARIANT v10; // [rsp+28h] [rbp-19h] BYREF
  struct tagVARIANT v11; // [rsp+40h] [rbp-1h] BYREF
  VARIANT newValue; // [rsp+58h] [rbp+17h] BYREF
  VARIANT oldValue; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v1 = (const unsigned __int16 **)&pProvider[7];
  v3 = (const unsigned __int16 **)&pProvider[10];
  if ( LOBYTE(pProvider[6].lpVtbl) )
  {
    v4 = *v3;
  }
  else
  {
    v4 = *v1;
  }
  inited = InitVariantFromString(v4, &v11);
  v6 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      206LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)inited);
    return v6;
  }
  if ( !LOBYTE(pProvider[6].lpVtbl) )
  {
    v1 = v3;
  }
  v8 = InitVariantFromString(*v1, &v10);
  if ( v8 < 0 )
  {
    v9 = 209LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  newValue = v10;
  oldValue = v11;
  v8 = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30005, &oldValue, &newValue);
  if ( v8 < 0 )
  {
    v9 = 210LL;
    goto LABEL_10;
  }
  return 0LL;
}
