/*
 * XREFs of ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803FE430
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x1803FE290 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 */

__int64 __fastcall CAutomationCM::Load(CAutomationCM *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  int Str; // edi
  __int64 v6; // rcx
  HDSA v7; // rax
  int *v8; // rax
  int v9; // r9d
  BSTR bstrString; // [rsp+40h] [rbp-19h] BYREF
  BSTR v12; // [rsp+48h] [rbp-11h] BYREF
  VARIANTARG pitem; // [rsp+50h] [rbp-9h] BYREF
  GUID value; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int16 v15[16]; // [rsp+78h] [rbp+1Fh] BYREF

  CAutomationCM::InitNew(this);
  Str = PSPropertyBag_ReadGUID(a2, L"CLSID", &value);
  if ( Str >= 0 )
  {
    Str = _SHCoCreateInstance(
            &value,
            0LL,
            0x401u,
            1,
            *((_DWORD *)this + 14) != 0 ? 2 : 0,
            &GUID_00020400_0000_0000_c000_000000000046,
            (LPVOID *)this + 4);
    if ( Str >= 0 )
    {
      Str = PSPropertyBag_ReadBSTR(a2, L"method", &bstrString);
      if ( Str >= 0 )
      {
        v6 = *((_QWORD *)this + 4);
        v12 = bstrString;
        Str = (*(__int64 (__fastcall **)(__int64, GUID *, BSTR *, __int64, _DWORD, char *))(*(_QWORD *)v6 + 40LL))(
                v6,
                &GUID_NULL,
                &v12,
                1LL,
                0,
                (char *)this + 48);
        SysFreeString(bstrString);
        if ( Str >= 0 )
        {
          v7 = DSA_Create(24, 4);
          *((_QWORD *)this + 11) = v7;
          if ( v7 )
          {
            while ( 1 )
            {
              v8 = (int *)*((_QWORD *)this + 11);
              if ( v8 )
              {
                if ( *v8 >= 1000 )
                  break;
                v9 = *v8;
              }
              else
              {
                v9 = 0;
              }
              StringCchPrintfW(v15, 16LL, L"param%d", (unsigned int)(v9 + 1));
              memset(&pitem, 0, sizeof(pitem));
              pitem.vt = 8;
              if ( ((int (__fastcall *)(struct IPropertyBag *, unsigned __int16 *, VARIANTARG *, _QWORD))a2->lpVtbl[1].QueryInterface)(
                     a2,
                     v15,
                     &pitem,
                     0LL) < 0 )
                break;
              if ( DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, &pitem) < 0 )
              {
                VariantClear(&pitem);
                Str = -2147024882;
                break;
              }
            }
            if ( Str >= 0 )
            {
              Str = PSPropertyBag_ReadStr(a2, L"command", (LPWSTR)this + 48, 260);
              if ( Str >= 0 )
              {
                Str = SHLoadIndirectString((PCWSTR)this + 48, (PWSTR)this + 48, 0x104u, 0LL);
                if ( Str >= 0 && PSPropertyBag_ReadBSTR(a2, L"properties", (BSTR *)this + 5) >= 0 )
                {
                  PSPropertyBag_ReadStr(a2, L"propertiestext", (LPWSTR)this + 308, 260);
                  SHLoadIndirectString((PCWSTR)this + 308, (PWSTR)this + 308, 0x104u, 0LL);
                }
              }
            }
          }
          else
          {
            Str = -2147024882;
          }
        }
      }
    }
  }
  *((_DWORD *)this + 13) = Str >= 0;
  return (unsigned int)Str;
}
