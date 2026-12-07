/*
 * XREFs of CmQueryFeatureConfigurationSections
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     memset
 *     ObCloseHandle
 */

__int64 __fastcall CmQueryFeatureConfigurationSections(
        __int128 *a1,
        int a2,
        _OWORD *a3,
        int a4,
        _DWORD *a5,
        KPROCESSOR_MODE PreviousMode)
{
  __int64 v10; // rcx
  int v11; // ebx
  HANDLE *v12; // rdi
  __int64 v13; // rsi
  __int128 v15; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-90h]
  _OWORD v17[5]; // [rsp+50h] [rbp-88h] BYREF

  memset(v17, 0, sizeof(v17));
  v15 = 0LL;
  v16 = 0LL;
  if ( a2 == 24 )
  {
    v15 = *a1;
    v16 = *((_QWORD *)a1 + 2);
    if ( a4 == 80 )
    {
      v11 = CmFcManagerQueryFeatureConfigurationSectionInformation(v10, &v15, (__int64 *)v17, PreviousMode);
      if ( v11 >= 0 )
      {
        *a3 = v17[0];
        a3[1] = v17[1];
        a3[2] = v17[2];
        a3[3] = v17[3];
        a3[4] = v17[4];
        *a5 = 80;
        memset(v17, 0, sizeof(v17));
        v11 = 0;
      }
    }
    else
    {
      v11 = -1073741820;
      *a5 = 80;
    }
  }
  else
  {
    v11 = -1073741820;
  }
  v12 = (HANDLE *)&v17[1];
  v13 = 3LL;
  do
  {
    if ( *v12 )
    {
      ObCloseHandle(*v12, PreviousMode);
    }
    v12 += 3;
    --v13;
  }
  while ( v13 );
  return (unsigned int)v11;
}
