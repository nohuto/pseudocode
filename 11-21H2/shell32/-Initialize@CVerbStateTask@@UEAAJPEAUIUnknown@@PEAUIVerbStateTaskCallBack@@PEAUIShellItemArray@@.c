/*
 * XREFs of ?Initialize@CVerbStateTask@@UEAAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY__@@PEBGI@Z @ 0x180167A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180049A84 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

int __fastcall CVerbStateTask::Initialize(
        CVerbStateTask *this,
        struct IShellItemArray *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4,
        HKEY hKey,
        const unsigned __int16 *a6,
        unsigned int a7)
{
  int result; // eax
  bool v12; // sf
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-28h]
  struct IShellItemArray *v17; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v18[4]; // [rsp+38h] [rbp-10h] BYREF

  *((_DWORD *)this + 2) = a7;
  result = RegOpenKeyExW(hKey, 0LL, 0, 9u, (PHKEY)this + 2);
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
  {
    CoTaskMemFree(*((LPVOID *)this + 3));
    v15 = -1LL;
    do
      ++v15;
    while ( a6[v15] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a6, v15, (__int64)phkResult, (char **)this + 3);
    if ( result >= 0 )
    {
      v17 = a3;
      v18[0] = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 5);
      result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                 (__int64 *)this + 5,
                 (__int64)&GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
                 &v17,
                 v18);
      if ( result >= 0 )
      {
        if ( !a2
          || (v18[0] = 1,
              v17 = a2,
              Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 4),
              result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                         (__int64 *)this + 4,
                         (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                         &v17,
                         v18),
              result >= 0) )
        {
          if ( a4 )
          {
            v18[0] = 1;
            v17 = a4;
            Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 6);
            return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     (__int64 *)this + 6,
                     (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     &v17,
                     v18);
          }
        }
      }
    }
  }
  return result;
}
