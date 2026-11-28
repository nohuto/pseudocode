/*
 * XREFs of ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180212048
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180211C24 (-CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180270C70 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1802711E0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1802E8100 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@Z @ 0x18020F088 (--$QueueTask@V_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall StateRepoHelpers::CreateStateRepositoryQuerySource(
        StateRepoHelpers *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQuerySource **a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  const unsigned __int16 **v12; // [rsp+30h] [rbp-38h]
  __int64 *v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  StateRepoHelpers *v17; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v18; // [rsp+78h] [rbp+10h] BYREF

  v18 = a2;
  v17 = this;
  *(_QWORD *)a3 = 0LL;
  v15 = 0LL;
  v14 = -2147023741;
  *(_QWORD *)&v11 = &v14;
  *((_QWORD *)&v11 + 1) = &v17;
  v12 = &v18;
  v13 = &v15;
  v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_d1903ac6e8ec054f9d17227bcacc7128_>(
         (__int64)this,
         (__int64)a2,
         (__int64)a3,
         &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9 = v14;
    if ( v14 >= 0 )
    {
      v10 = v15;
      v15 = 0LL;
      *(_QWORD *)a3 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v15);
      result = 0LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v15);
      result = v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v15);
    result = v6;
  }
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v14 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xB8,
              (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
              v7);
      result = (unsigned int)v14;
      continue;
    }
    break;
  }
  return result;
}
