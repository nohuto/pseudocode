/*
 * XREFs of CreateSingleIconImageList @ 0x1801AAA10
 * Callers:
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1801D2F40 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     SHStampIcon @ 0x18031FAC8 (SHStampIcon.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ImageList_CoCreateInstance @ 0x18068C49C (ImageList_CoCreateInstance.c)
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
