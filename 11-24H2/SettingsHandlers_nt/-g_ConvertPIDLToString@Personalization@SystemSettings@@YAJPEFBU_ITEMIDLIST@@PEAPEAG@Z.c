/*
 * XREFs of ?g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z @ 0x1801E0CD0
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801DE7F4 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801E0B58 (-_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall SystemSettings::Personalization::g_ConvertPIDLToString(
        LPCITEMIDLIST pidl,
        const struct _ITEMIDLIST *a2,
        unsigned __int16 **a3)
{
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-20h] BYREF
  LPSTREAM ppstm; // [rsp+68h] [rbp+28h] BYREF
  PWSTR ppszOut; // [rsp+70h] [rbp+30h] BYREF

  *(_QWORD *)&a2->mkid.cb = 0LL;
  ppstm = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
  v5 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
  if ( v5 >= 0 )
  {
    v5 = ILSaveToStream(ppstm, pidl);
    if ( v5 >= 0 )
    {
      ppszOut = 0LL;
      *(_QWORD *)&propvar.vt = 66LL;
      *(_OWORD *)&propvar.decVal.Lo32 = (unsigned __int64)ppstm;
      v5 = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( v5 >= 0 )
        *(_QWORD *)&a2->mkid.cb = ppszOut;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
  return (unsigned int)v5;
}
