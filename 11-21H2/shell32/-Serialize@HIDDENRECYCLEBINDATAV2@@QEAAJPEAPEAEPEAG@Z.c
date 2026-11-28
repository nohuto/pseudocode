/*
 * XREFs of ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x18038D72C
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x18038B5A8 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x18038CE60 (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     SHCreateMemoryStream @ 0x180390304 (SHCreateMemoryStream.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HIDDENRECYCLEBINDATAV2::Serialize(
        HIDDENRECYCLEBINDATAV2 *this,
        unsigned __int8 **a2,
        unsigned __int16 *a3)
{
  void *v6; // rbx
  int PrivateBuffer; // esi
  void *v8; // rcx
  unsigned __int8 *v9; // rdi
  void *Src; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 v12[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int Size[3]; // [rsp+3Ch] [rbp-24h] BYREF
  void *v14; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0LL;
  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Size[1]);
  PrivateBuffer = SHCreateMemoryStream(0LL, 0LL, &Size[1]);
  if ( PrivateBuffer >= 0 )
  {
    PrivateBuffer = IStream_Write(*(IStream **)&Size[1], this, 0x18u);
    if ( PrivateBuffer >= 0 )
    {
      PrivateBuffer = IStream_WriteStrLong(*(_QWORD *)&Size[1], *((_QWORD *)this + 3));
      if ( PrivateBuffer >= 0 )
      {
        PrivateBuffer = IStream_WriteStrLong(*(_QWORD *)&Size[1], *((_QWORD *)this + 4));
        if ( PrivateBuffer >= 0 )
        {
          Size[0] = 0;
          PrivateBuffer = IUnknown_GetPrivateBuffer(
                            *(struct IUnknown **)&Size[1],
                            Size,
                            (const unsigned __int8 *const *)&Src);
          if ( PrivateBuffer >= 0 )
          {
            PrivateBuffer = IStream_Reset(*(IStream **)&Size[1]);
            if ( PrivateBuffer >= 0 )
            {
              v12[0] = Size[0];
              PrivateBuffer = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**(_QWORD **)&Size[1]
                                                                                             + 32LL))(
                                *(_QWORD *)&Size[1],
                                v12,
                                2LL);
              if ( PrivateBuffer >= 0 )
              {
                v14 = 0LL;
                PrivateBuffer = CTCoAllocPolicy::Alloc(v8, 1, Size[0], &v14);
                if ( PrivateBuffer < 0 )
                {
                  v6 = v14;
                }
                else
                {
                  v9 = (unsigned __int8 *)v14;
                  memcpy_0(v14, Src, Size[0]);
                  *a2 = v9;
                  if ( a3 )
                    *a3 = v12[0];
                }
                CoTaskMemFree(v6);
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Size[1]);
  return (unsigned int)PrivateBuffer;
}
