/*
 * XREFs of ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1801C2750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801C23A4 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801C265E (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18044351C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x18044429C (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180444890 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x180445A20 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::_NeedToRefresh(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rcx
  CVolume *v7; // rax
  __int64 v8; // rbx
  LPCWSTR *VolumeByMtPt; // rax
  CVolume *v10; // rcx
  const WCHAR *v11; // rbx
  CVolume *v13; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    v14 = 0;
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    LODWORD(v13) = 4;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, CVolume **))(*(_QWORD *)(v4 + 1408) + 88LL))(
           v4 + 1408,
           *(_QWORD *)(*((_QWORD *)this + 72) + 8LL) + 20LL,
           L"Generation",
           &v14,
           &v13);
    v6 = *((_QWORD *)this + 72);
    v14 &= -(v5 != 0);
    if ( v14 != *(_DWORD *)(v6 + 24) )
    {
      v7 = CMtPtLocal::_GetAndRemoveVolumeByID(*(LPCWSTR *)(v6 + 112));
      if ( v7 )
        CVolume::Release(v7);
      if ( (int)CMtPtLocal::_CreateVolumeFromReg(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 112LL), &v13) < 0
        && (int)CMtPtLocal::_CreateVolumeFromReg((const unsigned __int16 *)this + 26, &v13) < 0 )
      {
        return 1;
      }
      goto LABEL_13;
    }
  }
  else
  {
    v8 = *(_QWORD *)(v3 + 576);
    if ( v8 )
    {
      if ( *(_DWORD *)v8 )
      {
        v11 = *(const WCHAR **)(v8 + 8);
        v13 = 0LL;
        CMtPtLocal::_RemoveVolumeByGUID(v11);
        if ( (int)CMtPtLocal::_CreateVolumeFromRegHelper(*(WCHAR **)(*((_QWORD *)this + 72) + 8LL), v11 + 10, &v13) >= 0 )
        {
LABEL_13:
          v10 = v13;
          goto LABEL_14;
        }
      }
    }
    else
    {
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((unsigned __int16 *)(v3 + 52));
      if ( VolumeByMtPt )
      {
        v10 = (CVolume *)VolumeByMtPt;
LABEL_14:
        CVolume::Release(v10);
        return 1;
      }
    }
  }
  return v2;
}
