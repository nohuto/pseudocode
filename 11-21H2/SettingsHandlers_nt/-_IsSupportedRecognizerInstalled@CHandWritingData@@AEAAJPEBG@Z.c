/*
 * XREFs of ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x1800F61B8
 * Callers:
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800F5F9C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CHandWritingData::_IsSupportedRecognizerInstalled(
        CHandWritingData *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  HSTRING_HEADER *v4; // rax
  HRESULT v5; // ebx
  unsigned int i; // edi
  __int64 v7; // rcx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, _QWORD, __int64 *); // rsi
  __int64 v10; // rsi
  SAFEARRAY *parray; // rcx
  char v12; // al
  __int16 *v13; // r8
  __int64 v14; // rcx
  LPVOID v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  int v18; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 v20; // [rsp+48h] [rbp-38h] BYREF
  void *ppvData; // [rsp+50h] [rbp-30h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-28h] BYREF

  ppv = a2;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&pvarg, (const WCHAR **)&ppv, a3);
  if ( (int)LcidFromBcp47(v4[1].Reserved.Reserved1, &v20) < 0 )
  {
    return 0;
  }
  else
  {
    ppv = 0LL;
    v17 = 0LL;
    v18 = 0;
    if ( CoCreateInstance(&CLSID_InkRecognizers, 0LL, 0x17u, &GUID_9ccc4f12_b0b7_4a8b_bf58_4aeca4e8cefd, &ppv) < 0 )
    {
      v5 = 0;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 56LL))(ppv, &v18);
      for ( i = 0; (int)i < v18; ++i )
      {
        if ( v5 < 0 || *((_BYTE *)this + 2048) )
          break;
        v7 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          v7 = v17;
        }
        v8 = ppv;
        v9 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL);
        if ( v7 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        v5 = v9(v8, i, &v17);
        VariantInit(&pvarg);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v17 + 80LL))(v17, &pvarg);
          if ( v5 >= 0 && (pvarg.vt & 0x2000) != 0 && pvarg.llVal && *(_DWORD *)(pvarg.llVal + 24) )
          {
            v10 = 0LL;
            v5 = SafeArrayAccessData(pvarg.parray, &ppvData);
            parray = pvarg.parray;
            if ( v5 >= 0 && *(_DWORD *)(pvarg.llVal + 24) )
            {
              v12 = *((_BYTE *)this + 2048);
              v13 = (__int16 *)ppvData;
              do
              {
                if ( v12 )
                  break;
                v12 = v13[v10] == v20;
                *((_BYTE *)this + 2048) = v12;
                v10 = (unsigned int)(v10 + 1);
              }
              while ( (unsigned int)v10 < parray->rgsabound[0].cElements );
            }
            SafeArrayUnaccessData(parray);
          }
        }
        VariantClear(&pvarg);
      }
    }
    v14 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v5;
}
