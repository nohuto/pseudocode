/*
 * XREFs of ?AcquireNextTargetInfo@DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@PEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedTargetInfo@V?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDEOPRESENTTARGET@@VDMMVIDEOPRESENTTARGETSET@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDEOPRESENTTARGETSET@@QEAAJV?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDEOPRESENTTARGET@@VDMMVIDEOPRESENTTARGETSET@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDEOPRESENTTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDEOPRESENTTARGET@@@@@@QEAAEQEBVDMMVIDEOPRESENTTARGET@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDEOPRESENTTARGETSET@@PEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@@@SAPEAVDMMVIDEOPRESENTTARGETSET@@PEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL::AcquireNextTargetInfo(
        DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDEOPRESENTTARGETSET__ *const a2,
        const struct _D3DKMDT_VIDEO_PRESENT_TARGET *a3,
        const struct _D3DKMDT_VIDEO_PRESENT_TARGET **a4)
{
  int v7; // eax
  __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // esi
  __int64 v13; // rax
  bool v14; // zf
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct DMMVIDEOPRESENTTARGET *(__fastcall *v19)(DMMVIDEOPRESENTTARGETSET *, const struct DMMVIDEOPRESENTTARGET *const); // [rsp+20h] [rbp-50h] BYREF
  int v20; // [rsp+28h] [rbp-48h]
  __int64 v21; // [rsp+30h] [rbp-40h]
  int v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h]
  char v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+68h] [rbp-8h]
  __int64 v26; // [rsp+A0h] [rbp+30h] BYREF

  v22 = -1;
  v23 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v24 = 1;
    v22 = 6046;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6046);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v22, 6046);
  if ( !a3 )
  {
    WdLogSingleEntry3(2LL, 0LL, (__int64)a2, (__int64)this);
    v7 = -1073741811;
LABEL_25:
    v12 = v7;
    goto LABEL_26;
  }
  *(_QWORD *)&a3->Id = 0LL;
  v8 = ExposedViaHandle<DMMVIDEOPRESENTTARGETSET,D3DKMDT_HVIDEOPRESENTTARGETSET__ *>::GetFromHandle((__int64)this);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v7 = -1071774954;
    goto LABEL_25;
  }
  v9 = (unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL);
  if ( !v9 || *(_DWORD *)v9 != 305419896 )
  {
    WdLogSingleEntry1(2LL, v9);
    v7 = -1071774971;
    goto LABEL_25;
  }
  v10 = *(_QWORD *)(v9 + 8);
  if ( !v10 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !DoublyLinkedList<DMMVIDEOPRESENTTARGET,DoubleLinkedListElementDeleter<DMMVIDEOPRESENTTARGET>>::ContainsByReference(
          v8 + 8,
          v10) )
  {
    WdLogSingleEntry2(2LL, v9, v8);
    v7 = -1071774928;
    goto LABEL_25;
  }
  v20 = 0;
  v26 = 0LL;
  v19 = DMMVIDEOPRESENTTARGETSET::GetNextTarget;
  v25 = v10;
  v21 = v10;
  v12 = DMMVIDEOPRESENTTARGETSET::AcquireDdiEnumeratorCachedTargetInfo<KM_STL::binder2nd<KM_STL::mem_fun1_t<DMMVIDEOPRESENTTARGET *,DMMVIDEOPRESENTTARGETSET,DMMVIDEOPRESENTTARGET const *>>>(
          v8,
          (__int64)&v19,
          &v26);
  if ( v12 == -1071774971 )
  {
    v13 = WdLogNewEntry5_WdTrace(v11);
    v14 = v26 == 0;
    *(_QWORD *)(v13 + 24) = v8;
    if ( !v14 )
    {
      WdLogSingleEntry0(1LL);
    }
    v7 = 1075708748;
    goto LABEL_25;
  }
  if ( v12 >= 0 )
  {
    v15 = v26;
    if ( !v26 )
    {
      WdLogSingleEntry0(1LL);
    }
    *(_QWORD *)&a3->Id = v15;
    v12 = 0;
  }
  else
  {
    WdLogSingleEntry2(2LL, v9, v8);
  }
LABEL_26:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 )
  {
    LOBYTE(v16) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v22);
    }
  }
  return (unsigned int)v12;
}
