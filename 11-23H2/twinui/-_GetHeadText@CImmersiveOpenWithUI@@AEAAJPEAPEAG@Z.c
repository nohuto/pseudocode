/*
 * XREFs of ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180283E10
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010BE00 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802843A8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     SHFormatResMessageArgAlloc @ 0x18011AB68 (SHFormatResMessageArgAlloc.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18027BDF4 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z @ 0x18027D54C (-GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z.c)
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x180283CEC (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetHeadText(CImmersiveOpenWithUI *this, unsigned __int16 **a2)
{
  int v3; // eax
  unsigned int v5; // esi
  _BYTE *v6; // r14
  const struct _GUID *v7; // rcx
  const struct _GUID *v8; // r8
  int v9; // ebx
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, __int64, _QWORD, __int64 *); // rdi
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  void *v16; // [rsp+80h] [rbp+30h] BYREF

  *a2 = 0LL;
  LODWORD(v16) = 0;
  v3 = *((_DWORD *)this + 139);
  if ( (v3 & 1) != 0 )
  {
    v5 = 3101;
    v6 = (char *)this + 520;
  }
  else if ( (v3 & 0x40) == 0 || (v6 = (char *)this + 520, (*((_BYTE *)this + 520) & 8) != 0) || *((_QWORD *)this + 203) )
  {
    v6 = (char *)this + 520;
    if ( (*((_BYTE *)this + 520) & 8) != 0
      && CImmersiveOpenWithUI::_GetActionIdProtocolText(*((const WCHAR **)this + 43), 0, &v16) )
    {
      v5 = (unsigned int)v16;
    }
    else if ( (char)*v6 >= 0 )
    {
      if ( (*v6 & 8) != 0 )
      {
        v5 = *((_BYTE *)this + 539) != 0 ? 3106 : 3122;
      }
      else if ( (*v6 & 0x10) != 0 )
      {
        v5 = 3216;
      }
      else if ( *((_BYTE *)this + 552) || (*((_BYTE *)this + 556) & 2) != 0 )
      {
        if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&v16) < 0 )
          v5 = 3121;
        else
          v5 = 3224 - ((_BYTE)v16 != 0);
      }
      else if ( !*((_BYTE *)this + 539) || (*(_DWORD *)v6 & 0x2000) != 0 )
      {
        if ( (*v6 & 0x40) == 0 || (*(_DWORD *)v6 & 0x2001) != 0 )
        {
          v5 = 3215;
        }
        else if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&v16) < 0 )
        {
          v5 = 3126;
        }
        else
        {
          v5 = 3226 - ((_BYTE)v16 != 0);
        }
      }
      else
      {
        v5 = 3110;
      }
    }
    else
    {
      v5 = *((_BYTE *)this + 539) != 0 ? 3130 : 3127;
    }
  }
  else
  {
    v5 = 3108;
  }
  if ( (char)*v6 >= 0 )
    return (unsigned int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, v5, (__int64)a2, *((_QWORD *)this + 43));
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  v9 = AssocElemCreateForClass(v7, *((const unsigned __int16 **)this + 43), v8, &v16);
  if ( v9 >= 0 )
  {
    v10 = v16;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v11 = *(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v9 = v11(v10, 1507328LL, 0LL, &v13);
    if ( v9 >= 0 )
      v9 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, v5, (__int64)a2, v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  if ( (char)*v6 >= 0 || v9 < 0 )
    return (unsigned int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, v5, (__int64)a2, *((_QWORD *)this + 43));
  return (unsigned int)v9;
}
