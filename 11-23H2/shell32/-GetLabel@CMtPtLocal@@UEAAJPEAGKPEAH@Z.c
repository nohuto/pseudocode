/*
 * XREFs of ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x180441FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1801ABBC0 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x180328494 (-_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetLabel(CMtPtLocal *this, unsigned __int16 *a2, __int64 a3, int *a4)
{
  __int64 v5; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  char *v11; // r8
  _BYTE v13[16]; // [rsp+30h] [rbp-48h] BYREF

  v5 = (unsigned int)a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_MountPoint_GetLabel_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v10 = 0;
  if ( (unsigned int)CMountPoint::_GetLabelFromReg(this, a2, v5) )
    goto LABEL_8;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v11 = *(char **)(*((_QWORD *)this + 72) + 152LL);
    if ( v11 )
    {
      if ( *(_WORD *)v11 )
      {
        StringCchCopyW((char *)a2, v5, v11);
LABEL_8:
        v10 = 1;
        goto LABEL_9;
      }
    }
  }
  if ( !(*(unsigned int (**)(void))(*(_QWORD *)this + 368LL))() )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 576LL))(
           this,
           a2,
           (unsigned int)v5) )
    {
      if ( *a2 )
        goto LABEL_8;
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( (unsigned int)CMountPoint::_GetLegacyRegIconLabel(this, a2, v5, 0) )
    goto LABEL_8;
  (*(void (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 616LL))(
    this,
    a2,
    (unsigned int)v5);
LABEL_9:
  *a4 = v10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_MountPoint_GetLabel_Stop, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
