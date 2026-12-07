/*
 * XREFs of ?AddStaticTarget@DXGPORTDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@PEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DMMVIDEOPRESENTTARGET@@QEAA@QEAVDMMVIDEOPRESENTTARGETSET@@IW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@W4_DXGK_CHILD_DEVICE_HPD_AWARENESS@@W4_D3DKMDT_MONITOR_ORIENTATION_AWARENESS@@E@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJPEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDEOPRESENTTARGETSET@@PEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@@@SAPEAVDMMVIDEOPRESENTTARGETSET@@PEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@@Z
 *     ?Initialize@DMMVIDEOPRESENTTARGET@@QEAAJXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ReleaseDdiEnumerator@DMMVIDEOPRESENTTARGETSET@@QEAAJPEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@@Z
 */

__int64 __fastcall DXGPORTDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL::AddStaticTarget(
        DXGPORTDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL *this,
        const struct _D3DKMDT_VIDEO_PRESENT_TARGET *a2,
        const struct _D3DKMDT_VIDEO_PRESENT_TARGET *a3)
{
  __int64 v5; // rax
  DMMVIDEOPRESENTTARGETSET *v6; // rdi
  DMMVIDEOPRESENTTARGET *v7; // rax
  DMMVIDEOPRESENTTARGET *v8; // rax
  DMMVIDEOPRESENTTARGET *v9; // rbp
  int v10; // eax
  __int64 v11; // rsi
  __int64 v12; // rcx
  _QWORD *v14; // rax

  v5 = WdLogNewEntry5_WdTrace(this);
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = this;
  if ( a2 )
  {
    v6 = (DMMVIDEOPRESENTTARGETSET *)ExposedViaHandle<DMMVIDEOPRESENTTARGETSET,D3DKMDT_HVIDEOPRESENTTARGETSET__ *>::GetFromHandle((__int64)this);
    if ( v6 )
    {
      v7 = (DMMVIDEOPRESENTTARGET *)operator new[](0x268uLL, 0x4E506456u, POOL_FLAG_PAGED);
      if ( v7
        && (v8 = DMMVIDEOPRESENTTARGET::DMMVIDEOPRESENTTARGET(
                   v7,
                   v6,
                   a2->Id,
                   a2->VideoOutputTechnology,
                   a2->VideoOutputHpdAwareness,
                   a2->MonitorOrientationAwareness,
                   a2->SupportsSdtvModes),
            (v9 = v8) != 0LL) )
      {
        v10 = DMMVIDEOPRESENTTARGET::Initialize(v8);
        LODWORD(v11) = v10;
        if ( v10 < 0 )
        {
          WdLogSingleEntry2(2LL, a2->Id, v10);
          ReferenceCounted::Release((DMMVIDEOPRESENTTARGET *)((char *)v9 + 64));
        }
        else
        {
          v11 = (int)DMMVIDEOPRESENTTARGETSET::AddTarget(v6, v9);
          ReferenceCounted::Release((DMMVIDEOPRESENTTARGET *)((char *)v9 + 64));
          if ( (int)v11 >= 0 )
          {
            return DMMVIDEOPRESENTTARGETSET::ReleaseDdiEnumerator(v6, a2);
          }
          v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v12);
          v14[3] = a2->Id;
          v14[4] = v6;
          v14[5] = v11;
        }
        return (unsigned int)v11;
      }
      else
      {
        WdLogSingleEntry1(6LL, (__int64)v6);
        return 3221225495LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      return 3223192342LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    return 3223192325LL;
  }
}
