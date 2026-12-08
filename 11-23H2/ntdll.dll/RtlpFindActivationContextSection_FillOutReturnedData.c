/*
 * XREFs of RtlpFindActivationContextSection_FillOutReturnedData
 * Callers:
 *     RtlFindActivationContextSectionGuid
 *     RtlFindActivationContextSectionString
 * Callees:
 *     RtlAddRefActivationContext
 *     RtlpGetActivationContextData
 *     RtlpLocateActivationContextSection
 */

__int64 __fastcall RtlpFindActivationContextSection_FillOutReturnedData(
        char a1,
        PACTCTX_SECTION_KEYED_DATA a2,
        _ACTIVATION_CONTEXT *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8)
{
  void *v12; // rcx
  __int64 result; // rax
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _DWORD *v17; // rcx
  _DWORD *v18; // r8
  unsigned __int64 v19; // rdx
  _QWORD v20[3]; // [rsp+30h] [rbp-18h] BYREF
  _DWORD *v21; // [rsp+68h] [rbp+20h] BYREF

  if ( !a4 )
  {
    return 3221225485LL;
  }
  v12 = (void *)a5;
  if ( !a5 )
  {
    return 3221225485LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  if ( a6 )
  {
    a2->lpSectionGlobalData = (PVOID)(a5 + a6);
    a2->ulSectionGlobalDataLength = a7;
  }
  a2->ulSectionTotalLength = a8;
  a2->lpSectionBase = v12;
  if ( (a1 & 1) != 0 )
  {
    RtlAddRefActivationContext(a3);
    a2->hActCtx = a3;
  }
  if ( (a1 & 2) != 0 )
  {
    a2->ulFlags = *(_DWORD *)(a4 + 24) & 3;
  }
  if ( (a1 & 4) == 0 )
  {
    return 0LL;
  }
  result = RtlpGetActivationContextData(0, a3, a4, &v21);
  if ( (int)result >= 0 )
  {
    v14 = v21;
    if ( !v21 )
    {
      return 3221225701LL;
    }
    a2->AssemblyMetadata.lpInformation = (char *)v21
                                       + *(unsigned int *)((char *)&v21[6 * a2->ulAssemblyRosterIndex + 4]
                                                         + *(unsigned int *)((char *)v21 + (unsigned int)v21[6] + 12));
    result = RtlpLocateActivationContextSection(v14, 0LL, 1u, v20, &v21);
    if ( (int)result >= 0 )
    {
      v15 = v20[0];
      v16 = (unsigned int)v21;
      a2->AssemblyMetadata.lpSectionBase = (PVOID)v20[0];
      a2->AssemblyMetadata.ulSectionLength = v16;
      if ( !v15 || !(_DWORD)v16 )
      {
        return 0LL;
      }
      v17 = (_DWORD *)(v16 + v15);
      v18 = v17 + 1;
      if ( v17 + 1 <= (_DWORD *)((char *)v17 + v16)
        && v17 + 2 <= (_DWORD *)((char *)v17 + v16)
        && *v17 == 1682469715
        && *v18 <= (unsigned int)v16
        && (unsigned int)v16 >= 0x2C
        && *v18 >= 0x2Cu )
      {
        v19 = (unsigned __int64)v17 + (unsigned int)*v18;
        if ( (unsigned __int64)v18 <= v19
          && (unsigned __int64)(v17 + 2) <= v19
          && (unsigned __int64)(v17 + 10) <= v19
          && (unsigned __int64)(v17 + 11) <= v19 )
        {
          a2->AssemblyMetadata.lpSectionGlobalDataBase = (char *)v17 + (unsigned int)v17[9];
          a2->AssemblyMetadata.ulSectionGlobalDataLength = v17[10];
          return 0LL;
        }
      }
      return 3221225701LL;
    }
  }
  return result;
}
