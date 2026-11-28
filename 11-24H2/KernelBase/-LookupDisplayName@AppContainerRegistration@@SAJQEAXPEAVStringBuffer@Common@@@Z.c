/*
 * XREFs of ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1801071CC
 * Callers:
 *     AppContainerLookupDisplayNameMrtReference @ 0x1801070C0 (AppContainerLookupDisplayNameMrtReference.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800B3CBC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010725C (-LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180156BEC (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180156FB4 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 */

__int64 __fastcall AppContainerRegistration::LookupDisplayName(void *const a1, struct Common::StringBuffer *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  int v8; // eax
  __int64 v9; // rdx
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v4 = -2147024809;
    v5 = 894LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v4);
    return v4;
  }
  v6 = AppContainerRegistration::LookupDisplayNameFromRegistry(a1, a2);
  v4 = v6;
  if ( v6 == -2147024894 )
  {
    v4 = AppContainerRegistration::LookupDisplayNameFromSRCache(a1, a2);
    if ( (v4 & 0x80000000) != 0 )
    {
      v5 = 903LL;
      goto LABEL_7;
    }
    v11 = 0;
    *(_OWORD *)v10 = 0LL;
    v8 = AppContainerRegistration::LookupMonikerFromSRCache(a1, (struct Common::StringBuffer *)v10);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = AppContainerRegistration::RegisterSid(a1, (const struct Common::COMMON_STRING *)v10, a2);
      v4 = v8;
      if ( v8 >= 0 )
      {
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v10);
        return 0LL;
      }
      v9 = 908LL;
    }
    else
    {
      v9 = 906LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v8);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v10);
    return v4;
  }
  if ( v6 < 0 )
  {
    v5 = 899LL;
    goto LABEL_7;
  }
  return 0LL;
}
