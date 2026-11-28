/*
 * XREFs of ?Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z @ 0x18038B7B4
 * Callers:
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18038D950 (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@UHIDDENRECYCLEBINDATAV21@@$$V@wil@@YA?AV?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@XZ @ 0x18016CB62 (--$make_unique_nothrow@UHIDDENRECYCLEBINDATAV21@@$$V@wil@@YA-AV-$unique_ptr@UHIDDENRECYCLEBINDAT.c)
 *     ??1HIDDENRECYCLEBINDATAV21@@QEAA@XZ @ 0x18016CC34 (--1HIDDENRECYCLEBINDATAV21@@QEAA@XZ.c)
 *     SHCreateMemoryStream @ 0x180390304 (SHCreateMemoryStream.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HIDDENRECYCLEBINDATAV21::Deserialize(
        const unsigned __int8 *a1,
        unsigned __int16 a2,
        struct HIDDENRECYCLEBINDATAV21 **a3)
{
  unsigned int v4; // edi
  HIDDENRECYCLEBINDATAV21 *v6; // rbx
  int StrLong; // edi
  struct HIDDENRECYCLEBINDATAV21 *v8; // rax
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  HIDDENRECYCLEBINDATAV21 *v11; // [rsp+40h] [rbp-38h] BYREF

  v4 = a2;
  *a3 = 0LL;
  wil::make_unique_nothrow<HIDDENRECYCLEBINDATAV21,>(&v11);
  v6 = v11;
  if ( v11 )
  {
    if ( (unsigned __int16)v4 > 0x18u )
    {
      *(_OWORD *)v11 = *(_OWORD *)a1;
      *((_QWORD *)v6 + 2) = *((_QWORD *)a1 + 2);
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      StrLong = SHCreateMemoryStream(a1, v4, &v10);
      if ( StrLong >= 0 )
      {
        StrLong = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 40LL))(
                    v10,
                    24LL,
                    0LL,
                    0LL);
        if ( StrLong >= 0 )
        {
          StrLong = IStream_ReadStrLong(v10, (char *)v6 + 24);
          if ( StrLong >= 0 )
          {
            StrLong = IStream_ReadStrLong(v10, (char *)v6 + 32);
            if ( StrLong >= 0 )
            {
              v8 = v6;
              v6 = 0LL;
              *a3 = v8;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    }
    else
    {
      StrLong = -2147418113;
    }
  }
  else
  {
    StrLong = -2147024882;
  }
  if ( v6 )
  {
    HIDDENRECYCLEBINDATAV21::~HIDDENRECYCLEBINDATAV21(v6);
    operator delete(v6);
  }
  return (unsigned int)StrLong;
}
