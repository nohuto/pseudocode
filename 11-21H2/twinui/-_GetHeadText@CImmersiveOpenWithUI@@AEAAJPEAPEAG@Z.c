/*
 * XREFs of ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18026C824
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800E7C60 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026CDB0 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180264A6C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z @ 0x1802661BC (-GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z.c)
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x18026C700 (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1803FBD0C (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetHeadText(CImmersiveOpenWithUI *this, unsigned __int16 **a2)
{
  int v3; // eax
  unsigned int v5; // esi
  bool v6; // zf
  int v7; // eax
  int v8; // eax
  const struct _GUID *v9; // rcx
  const struct _GUID *v10; // r8
  int v11; // ebx
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, __int64, _QWORD, __int64 *); // rdi
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  void *v18; // [rsp+70h] [rbp+20h] BYREF

  *a2 = 0LL;
  LODWORD(v18) = 0;
  v3 = *((_DWORD *)this + 137);
  if ( (v3 & 1) == 0 )
  {
    v6 = (v3 & 0x40) == 0;
    v7 = *((_DWORD *)this + 128);
    if ( !v6 )
    {
      if ( (v7 & 8) != 0 )
      {
LABEL_7:
        if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(*((const WCHAR **)this + 43), 0, &v18) )
        {
          v5 = (unsigned int)v18;
          goto LABEL_29;
        }
LABEL_9:
        v8 = *((_DWORD *)this + 128);
        if ( (v8 & 0x80u) == 0 )
        {
          if ( (v8 & 8) != 0 )
          {
            v5 = *((_BYTE *)this + 531) != 0 ? 3106 : 3122;
          }
          else if ( (v8 & 0x10) != 0 )
          {
            v5 = 3216;
          }
          else if ( *((_BYTE *)this + 544) || (*((_BYTE *)this + 548) & 2) != 0 )
          {
            if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&v18) < 0 )
              v5 = 3121;
            else
              v5 = 3224 - ((_BYTE)v18 != 0);
          }
          else if ( *((_BYTE *)this + 531) )
          {
            v5 = 3110;
          }
          else if ( (v8 & 0x40) == 0 || (v8 & 1) != 0 )
          {
            v5 = 3215;
          }
          else if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&v18) < 0 )
          {
            v5 = 3126;
          }
          else
          {
            v5 = 3226 - ((_BYTE)v18 != 0);
          }
        }
        else
        {
          v5 = *((_BYTE *)this + 531) != 0 ? 3130 : 3127;
        }
        goto LABEL_29;
      }
      if ( !*((_QWORD *)this + 202) )
      {
        v5 = 3108;
        goto LABEL_29;
      }
    }
    if ( (v7 & 8) == 0 )
      goto LABEL_9;
    goto LABEL_7;
  }
  v5 = 3101;
LABEL_29:
  if ( (*((_DWORD *)this + 128) & 0x80u) == 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(&_ImageBase, v5, a2);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  v11 = AssocElemCreateForClass(v9, *((const unsigned __int16 **)this + 43), v10, &v18);
  if ( v11 >= 0 )
  {
    v12 = v18;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v13 = *(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v11 = v13(v12, 1507328LL, 0LL, &v15);
    if ( v11 >= 0 )
      v11 = SHFormatResMessageArgAlloc(&_ImageBase, v5, a2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  if ( (*((_DWORD *)this + 128) & 0x80u) == 0 || v11 < 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(&_ImageBase, v5, a2);
  return (unsigned int)v11;
}
