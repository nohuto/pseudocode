/*
 * XREFs of ?AcquireNextModeInfo@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEBU_D3DKMDT_VIDPN_TARGET_MODE@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedModeInfo@V?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNTARGETMODE@@VDMMVIDPNTARGETMODESET@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTARGETMODESET@@QEAAJV?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNTARGETMODE@@VDMMVIDPNTARGETMODESET@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODE@@@@@@QEAAEQEBVDMMVIDPNTARGETMODE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::AcquireNextModeInfo(
        DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        __int64 a2,
        const struct _D3DKMDT_VIDPN_TARGET_MODE *const a3,
        const struct _D3DKMDT_VIDPN_TARGET_MODE **a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  _DWORD *v9; // rsi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rax
  bool v19; // zf
  struct DMMVIDPNTARGETMODE *(__fastcall *v20)(DMMVIDPNTARGETMODESET *, const struct DMMVIDPNTARGETMODE *const); // [rsp+20h] [rbp-50h] BYREF
  int v21; // [rsp+28h] [rbp-48h]
  __int64 v22; // [rsp+30h] [rbp-40h]
  int v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h]
  char v25; // [rsp+50h] [rbp-20h]
  __int64 v26; // [rsp+68h] [rbp-8h]
  __int64 v27; // [rsp+A0h] [rbp+30h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v25 = 1;
    v23 = 6011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6011);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v23, 6011);
  if ( a3 )
  {
    *(_QWORD *)&a3->Id = 0LL;
    if ( this && *((_DWORD *)this + 32) == 1833173005 )
    {
      v7 = a2 - 16;
      v8 = -a2;
      v9 = (_DWORD *)(v7 & -(__int64)(v8 != 0));
      if ( v9 && *v9 == 305419896 )
      {
        v10 = *(_QWORD *)((v7 & -(__int64)(v8 != 0)) + 8);
        if ( !v10 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( DoublyLinkedList<DMMVIDPNTARGETMODE,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODE>>::ContainsByReference(
               (__int64)this + 32,
               v10) )
        {
          v21 = 0;
          v27 = 0LL;
          v20 = DMMVIDPNTARGETMODESET::GetNextMode;
          v26 = v10;
          v22 = v10;
          v11 = DMMVIDPNTARGETMODESET::AcquireDdiEnumeratorCachedModeInfo<KM_STL::binder2nd<KM_STL::mem_fun1_t<DMMVIDPNTARGETMODE *,DMMVIDPNTARGETMODESET,DMMVIDPNTARGETMODE const *>>>(
                  (__int64)this,
                  (__int64)&v20,
                  &v27);
          v13 = v11;
          if ( v11 == -1071774902 )
          {
            v18 = WdLogNewEntry5_WdTrace(v12);
            v19 = v27 == 0;
            *(_QWORD *)(v18 + 24) = this;
            if ( !v19 )
            {
              WdLogSingleEntry0(1LL);
            }
            v13 = 1075708748;
          }
          else if ( v11 < 0 )
          {
            WdLogSingleEntry2(7LL, (__int64)v9, (__int64)this);
          }
          else
          {
            v14 = v27;
            if ( !v27 )
            {
              WdLogSingleEntry0(1LL);
            }
            *(_QWORD *)&a3->Id = v14;
            v13 = 0;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, (__int64)v9, (__int64)this);
          v13 = -1071774928;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v7 & -(__int64)(v8 != 0));
        v13 = -1071774959;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      v13 = -1071774967;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, a2, (__int64)this);
    v13 = -1073741811;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 )
  {
    LOBYTE(v15) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v23);
    }
  }
  return v13;
}
