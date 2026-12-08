/*
 * XREFs of ?Snapshot@CCachedVisualImage@@IEAAJXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@IEAAXPEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?erase@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?GetDisplayId@CCachedTarget@CCachedVisualImage@@QEBA?AVDisplayId@@XZ
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?GetPrimaryMonitorTarget@CRenderTargetManager@@QEBAPEAVIMonitorTarget@@XZ
 *     ?IsHardwareProtected@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NUD2D_SIZE_U@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCachedVisualImage::Snapshot(_RTL_CRITICAL_SECTION *this)
{
  struct IMonitorTarget *PrimaryMonitorTarget; // rax
  __int64 (__fastcall ***v3)(_QWORD, char *); // rcx
  __int64 v4; // rax
  struct IRenderTargetBitmap *v5; // rdi
  char *v6; // rcx
  struct D2D_SIZE_U *v7; // rax
  struct D2D_SIZE_U v8; // rdx
  CCachedVisualImage::CCachedTarget **SpinCount; // rbx
  CCachedVisualImage::CCachedTarget *v10; // r14
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  _DWORD *DisplayId; // rax
  __int128 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h]
  char v16[24]; // [rsp+38h] [rbp-18h] BYREF
  char v17; // [rsp+88h] [rbp+38h] BYREF
  struct IRenderTargetBitmap *v18; // [rsp+90h] [rbp+40h] BYREF
  CCachedVisualImage::CCachedTarget **v19; // [rsp+98h] [rbp+48h] BYREF

  CDisplayManager::GetPrimaryAdapterLuid(this, (struct _LUID *)&v14);
  LODWORD(v15) = 0;
  *((_QWORD *)&v14 + 1) = DisplayId::None;
  BYTE4(v15) = 0;
  PrimaryMonitorTarget = CRenderTargetManager::GetPrimaryMonitorTarget(*((CRenderTargetManager **)g_pComposition + 27));
  if ( PrimaryMonitorTarget )
  {
    v3 = (__int64 (__fastcall ***)(_QWORD, char *))((char *)PrimaryMonitorTarget
                                                  + *(int *)(*((_QWORD *)PrimaryMonitorTarget + 1) + 12LL)
                                                  + 8);
    v4 = (**v3)(v3, v16);
    v14 = *(_OWORD *)v4;
    v15 = *(_QWORD *)(v4 + 16);
  }
  v18 = 0LL;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)&v18);
  if ( (int)CCachedVisualImage::EnsureRenderTargetBitmap(
              (struct D2D_SIZE_U *)this,
              (const struct RenderTargetInfo *)&v14,
              &v18) < 0 )
  {
    LOBYTE(this[44].OwningThread) = 1;
  }
  else
  {
    v5 = v18;
    v6 = (char *)v18 + *(int *)(*((_QWORD *)v18 + 1) + 16LL) + 8;
    v7 = (struct D2D_SIZE_U *)(**(__int64 (__fastcall ***)(char *, char *))v6)(v6, &v17);
    v8 = *v7;
    *(struct D2D_SIZE_U *)&this[44].LockCount = *v7;
    CCachedVisualImage::RemoveInvalidTargets((CCachedVisualImage *)this, v8);
    SpinCount = (CCachedVisualImage::CCachedTarget **)this[4].SpinCount;
    while ( SpinCount != (CCachedVisualImage::CCachedTarget **)this[5].DebugInfo )
    {
      v10 = *SpinCount;
      if ( *((struct IRenderTargetBitmap **)*SpinCount + 1) != v5
        && (*((_BYTE *)v10 + 57)
         || ((DisplayId = (_DWORD *)CCachedVisualImage::CCachedTarget::GetDisplayId((__int64)*SpinCount, (__int64)&v17),
              *DisplayId == DisplayId::None)
          || *DisplayId == DisplayId::All)
         && !(unsigned __int8)CCachedVisualImage::CCachedTarget::IsHardwareProtected(v10)) )
      {
        SpinCount = *std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::erase(
                       (__int64)&this[4].SpinCount,
                       &v19,
                       SpinCount);
      }
      else
      {
        ++SpinCount;
      }
    }
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[1].ProcessLocksList.Flink)(this);
    DebugInfo = this->DebugInfo;
    BYTE1(this[44].OwningThread) = 1;
    (*(void (__fastcall **)(_RTL_CRITICAL_SECTION *))&DebugInfo[4].EntryCount)(this);
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v18);
  return 0LL;
}
