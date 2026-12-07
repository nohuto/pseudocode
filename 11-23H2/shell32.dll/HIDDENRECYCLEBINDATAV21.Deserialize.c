/*
 * XREFs of ?Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z
 * Callers:
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z
 * Callees:
 *     ??$make_unique_nothrow@UHIDDENRECYCLEBINDATAV21@@$$V@wil@@YA?AV?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateMemoryStream
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HIDDENRECYCLEBINDATAV21::Deserialize(
        const unsigned __int8 *a1,
        unsigned __int16 a2,
        struct HIDDENRECYCLEBINDATAV21 **a3)
{
  UINT v4; // edi
  void *v6; // rbx
  int StrLong; // edi
  struct HIDDENRECYCLEBINDATAV21 *v8; // rax
  IStream *v10; // [rsp+38h] [rbp-40h] BYREF
  void *v11; // [rsp+40h] [rbp-38h] BYREF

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
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
      StrLong = SHCreateMemoryStream(a1, v4, &v10);
      if ( StrLong >= 0 )
      {
        StrLong = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))v10->lpVtbl->Seek)(v10, 24LL, 0LL, 0LL);
        if ( StrLong >= 0 )
        {
          StrLong = IStream_ReadStrLong((__int64)v10, (__int64)v6 + 24);
          if ( StrLong >= 0 )
          {
            StrLong = IStream_ReadStrLong((__int64)v10, (__int64)v6 + 32);
            if ( StrLong >= 0 )
            {
              v8 = (struct HIDDENRECYCLEBINDATAV21 *)v6;
              v6 = 0LL;
              *a3 = v8;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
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
    UnInitDeletedItem((LPVOID *)v6 + 1);
    operator delete(v6);
  }
  return (unsigned int)StrLong;
}
