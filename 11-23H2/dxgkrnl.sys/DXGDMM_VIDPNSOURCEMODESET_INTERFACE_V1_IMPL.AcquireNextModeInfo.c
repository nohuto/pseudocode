/*
 * XREFs of ?AcquireNextModeInfo@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@QEBU_D3DKMDT_VIDPN_SOURCE_MODE@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedModeInfo@V?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNSOURCEMODE@@VDMMVIDPNSOURCEMODESET@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNSOURCEMODESET@@QEAAJV?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNSOURCEMODE@@VDMMVIDPNSOURCEMODESET@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@QEAAEQEBVDMMVIDPNSOURCEMODE@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNSOURCEMODESET@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@@SAPEAVDMMVIDPNSOURCEMODESET@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AcquireNextModeInfo(
        DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        __int64 a2,
        const struct _D3DKMDT_VIDPN_SOURCE_MODE *const a3,
        const struct _D3DKMDT_VIDPN_SOURCE_MODE **a4)
{
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  _DWORD *v10; // rdi
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rax
  bool v20; // zf
  struct DMMVIDPNSOURCEMODE *(__fastcall *v21)(DMMVIDPNSOURCEMODESET *, const struct DMMVIDPNSOURCEMODE *const); // [rsp+20h] [rbp-50h] BYREF
  int v22; // [rsp+28h] [rbp-48h]
  __int64 v23; // [rsp+30h] [rbp-40h]
  int v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h]
  char v26; // [rsp+50h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-8h]
  __int64 v28; // [rsp+A0h] [rbp+30h] BYREF

  v24 = -1;
  v25 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    v24 = 6004;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6004);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v24, 6004);
  if ( a3 )
  {
    *(_QWORD *)&a3->Id = 0LL;
    v7 = ExposedViaHandle<DMMVIDPNSOURCEMODESET,D3DKMDT_HVIDPNSOURCEMODESET__ *>::GetFromHandle((__int64)this);
    if ( v7 )
    {
      v8 = a2 - 16;
      v9 = -a2;
      v10 = (_DWORD *)(v8 & -(__int64)(v9 != 0));
      if ( v10 && *v10 == 305419896 )
      {
        v11 = *(_QWORD *)((v8 & -(__int64)(v9 != 0)) + 8);
        if ( !v11 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>::ContainsByReference(
               v7 + 32,
               v11) )
        {
          v22 = 0;
          v28 = 0LL;
          v21 = DMMVIDPNSOURCEMODESET::GetNextMode;
          v27 = v11;
          v23 = v11;
          v12 = DMMVIDPNSOURCEMODESET::AcquireDdiEnumeratorCachedModeInfo<KM_STL::binder2nd<KM_STL::mem_fun1_t<DMMVIDPNSOURCEMODE *,DMMVIDPNSOURCEMODESET,DMMVIDPNSOURCEMODE const *>>>(
                  v7,
                  (__int64)&v21,
                  &v28);
          v14 = v12;
          if ( v12 == -1071774902 )
          {
            v19 = WdLogNewEntry5_WdTrace(v13);
            v20 = v28 == 0;
            *(_QWORD *)(v19 + 24) = v7;
            if ( !v20 )
            {
              WdLogSingleEntry0(1LL);
            }
            v14 = 1075708748;
          }
          else if ( v12 < 0 )
          {
            WdLogSingleEntry2(7LL, (__int64)v10, v7);
          }
          else
          {
            v15 = v28;
            if ( !v28 )
            {
              WdLogSingleEntry0(1LL);
            }
            *(_QWORD *)&a3->Id = v15;
            v14 = 0;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, (__int64)v10, v7);
          v14 = -1071774928;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v8 & -(__int64)(v9 != 0));
        v14 = -1071774960;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      v14 = -1071774968;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, a2, (__int64)this);
    v14 = -1073741811;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 )
  {
    LOBYTE(v16) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v24);
    }
  }
  return v14;
}
