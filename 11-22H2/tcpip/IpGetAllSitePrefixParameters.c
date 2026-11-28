/*
 * XREFs of IpGetAllSitePrefixParameters @ 0x1C0182230
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C0016868 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppGetThreadCompartmentInfo @ 0x1C004D650 (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     IppFindSitePrefix @ 0x1C01839C8 (IppFindSitePrefix.c)
 *     IppGetFirstCompartmentSitePrefix @ 0x1C0183ED0 (IppGetFirstCompartmentSitePrefix.c)
 *     IppGetNextSitePrefix @ 0x1C0184134 (IppGetNextSitePrefix.c)
 */

__int64 __fastcall IpGetAllSitePrefixParameters(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r13
  int v4; // r12d
  __int64 v5; // r15
  volatile signed __int32 *NextCompartment; // rdi
  int v7; // eax
  int FirstCompartmentSitePrefix; // ebx
  int v9; // eax
  __int64 result; // rax
  int NextSitePrefix; // r14d
  int v12; // r14d
  __int128 v13; // xmm1
  __int64 v14; // xmm0_8
  int SitePrefix; // eax
  int v16; // r14d
  __int128 v17; // [rsp+20h] [rbp-50h] BYREF
  __int128 v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  __int128 v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  IppGetThreadCompartmentInfo(v5, (__int64)&v20);
  NextCompartment = IppGetNextCompartment(v5, 0, &v20);
  v7 = *(_DWORD *)(a1 + 32);
  if ( v7 )
  {
    FirstCompartmentSitePrefix = -2147483622;
    v9 = v7 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        return 3221225485LL;
      if ( NextCompartment )
      {
        do
        {
          v4 = *NextCompartment;
          NextSitePrefix = IppGetNextSitePrefix(NextCompartment, v1, &v17, v2);
          IppDereferenceCompartment((PVOID)NextCompartment);
          if ( NextSitePrefix >= 0 )
          {
            result = (unsigned int)NextSitePrefix;
            v13 = v18;
            *(_OWORD *)v1 = v17;
            v14 = v19;
            *(_OWORD *)(v1 + 16) = v13;
            *(_QWORD *)(v1 + 32) = v14;
            return result;
          }
          if ( NextSitePrefix == -2147483622 )
            goto LABEL_10;
          NextCompartment = IppGetNextCompartment(v5, v4, &v20);
        }
        while ( NextCompartment );
        if ( NextSitePrefix == -1073741275 )
          return (unsigned int)FirstCompartmentSitePrefix;
      }
LABEL_10:
      NextCompartment = IppGetNextCompartment(v5, v4, &v20);
    }
    for ( ; NextCompartment; NextCompartment = IppGetNextCompartment(v5, v12, &v20) )
    {
      v12 = *NextCompartment;
      FirstCompartmentSitePrefix = IppGetFirstCompartmentSitePrefix(NextCompartment, v1, v2);
      IppDereferenceCompartment((PVOID)NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  else
  {
    for ( FirstCompartmentSitePrefix = -1073741275; NextCompartment; NextCompartment = IppGetNextCompartment(
                                                                                         v5,
                                                                                         v16,
                                                                                         &v20) )
    {
      SitePrefix = IppFindSitePrefix(NextCompartment, v1, v2);
      v16 = *NextCompartment;
      FirstCompartmentSitePrefix = SitePrefix;
      IppDereferenceCompartment((PVOID)NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  return (unsigned int)FirstCompartmentSitePrefix;
}
