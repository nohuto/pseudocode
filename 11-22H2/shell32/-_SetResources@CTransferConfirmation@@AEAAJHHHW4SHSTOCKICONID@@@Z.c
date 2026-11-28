/*
 * XREFs of ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x1804EB2FC
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E8D78 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1804E960C (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801C3180 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18025AF0C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_SetResources(
        CTransferConfirmation *this,
        int a2,
        __int64 a3,
        unsigned int a4,
        enum SHSTOCKICONID a5)
{
  enum SHSTOCKICONID v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // esi
  const unsigned __int16 *v10; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v6 = 0;
  *((_DWORD *)this + 44) = a2;
  *((_DWORD *)this + 45) = a3;
  *((_DWORD *)this + 47) = v5;
  if ( a4 )
  {
    *((_DWORD *)this + 46) = a4;
    v8 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(hinst, a4, a3, &v10, (unsigned __int16 *)&a5) )
      return (unsigned int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                             (__int64)this + 200,
                             v10,
                             (unsigned __int16)a5);
    return v8;
  }
  return v6;
}
