/*
 * XREFs of CreateSingleIconImageList
 * Callers:
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z
 *     SHStampIcon
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ImageList_CoCreateInstance
 */

__int64 __fastcall CreateSingleIconImageList(__int64 a1, const IUnknown *a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v7; // ebx
  HRESULT v8; // edi
  void *v9; // rax
  unsigned int v11; // [rsp+44h] [rbp-44h]
  void *ppv; // [rsp+48h] [rbp-40h] BYREF
  int v13; // [rsp+50h] [rbp-38h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v13 = -1;
  v11 = HIDWORD(a2);
  v7 = (unsigned int)a2;
  v8 = ImageList_CoCreateInstance(&CLSID_ImageList, a2, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 328LL))(
           ppv,
           v7,
           v11,
           a3,
           1,
           1);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             0xFFFFFFFFLL,
             a1,
             &v13);
      if ( v8 >= 0 )
      {
        v9 = ppv;
        ppv = 0LL;
        *a4 = v9;
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)v8;
}
