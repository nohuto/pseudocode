/*
 * XREFs of ?AcquireNextPathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedPathInfo@V?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNPRESENTPATH@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNPRESENTPATH@@@@@@QEAAEQEBVDMMVIDPNPRESENTPATH@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AcquireNextPathInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        __int64 a2,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *const a3,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH **a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  _QWORD *v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rbx
  _DWORD *v15; // rdi
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int128 v25; // [rsp+20h] [rbp-50h]
  int v26; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h]
  char v28; // [rsp+48h] [rbp-28h]
  __int128 v29; // [rsp+50h] [rbp-20h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h]
  __int64 v31; // [rsp+90h] [rbp+20h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 33);
  v26 = -1;
  v27 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v28 = 1;
    v26 = 7037;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerEnter, v8, 7037);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v26, 7037);
  v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
  v10[3] = a2;
  v10[4] = this;
  v10[5] = a3;
  if ( a3 )
  {
    *(_QWORD *)&a3->VidPnSourceId = 0LL;
    v12 = ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
    if ( v12 )
    {
      v13 = a2 - 16;
      v14 = -a2;
      v15 = (_DWORD *)(v13 & -(__int64)(v14 != 0));
      if ( v15 && *v15 == 305419896 )
      {
        v16 = *(_QWORD *)((v13 & -(__int64)(v14 != 0)) + 8);
        if ( !v16 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( DoublyLinkedList<DMMVIDPNPRESENTPATH,DoubleLinkedListElementDeleter<DMMVIDPNPRESENTPATH>>::ContainsByReference(
               v12 + 8,
               v16) )
        {
          DWORD2(v25) = 0;
          v31 = 0LL;
          *(_QWORD *)&v25 = DMMVIDPNTOPOLOGY::GetNextPath;
          v29 = v25;
          v30 = v16;
          v17 = DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::binder2nd<KM_STL::const_mem_fun1_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY,DMMVIDPNPRESENTPATH const *>>>(
                  v12,
                  (__int64)&v29,
                  &v31,
                  1);
          v11 = v17;
          if ( v17 == -1071774937 )
          {
            v19 = WdLogNewEntry5_WdTrace(v18);
            v20 = v31 == 0;
            *(_QWORD *)(v19 + 24) = v12;
            if ( !v20 )
            {
              WdLogSingleEntry0(1LL);
            }
            v11 = 1075708748;
          }
          else if ( v17 >= 0 )
          {
            v21 = v31;
            if ( !v31 )
            {
              WdLogSingleEntry0(1LL);
            }
            *(_QWORD *)&a3->VidPnSourceId = v21;
            v11 = 0;
          }
          else
          {
            WdLogSingleEntry3(2LL, (__int64)v15, v12, v17);
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, (__int64)v15, v12);
          v11 = -1071774928;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v13 & -(__int64)(v14 != 0));
        v11 = -1071774951;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      v11 = -1071774976;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, a2, (__int64)this);
    v11 = -1073741811;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 )
  {
    LOBYTE(v22) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v26);
    }
  }
  return v11;
}
