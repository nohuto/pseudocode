/*
 * XREFs of ?OnInitializePhysicalMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJPEAV1@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DisplayIdMonitorDescriptor@DxgMonitor@@QEAA@$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@K@Z
 *     ??0MultiMonitorDescriptor@DxgMonitor@@QEAA@AEAUIMonitorDescriptor@1@0@Z
 *     ??1?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddDescriptorsToCache@MonitorDescriptorState@DxgMonitor@@AEAAXXZ
 *     ?CreateFromDescriptors@EdidMonitorDescriptor@DxgMonitor@@SAJ$$QEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@AEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@4@@Z
 *     ?ExtractFromEdid@DisplayIdMonitorDescriptor@DxgMonitor@@SAJ$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@KAEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@4@@Z
 *     _guard_dispatch_icall_nop
 *     Feature_PreferDisplayIdOverEdid__private_ReportDeviceUsage
 *     Feature_SupportDisplayId2InsideEdid__private_ReportDeviceUsage
 *     memset
 */

__int64 __fastcall DxgMonitor::MonitorDescriptorState::OnInitializePhysicalMonitor(
        DxgMonitor::MonitorDescriptorState *this)
{
  void **v2; // rbx
  unsigned int v3; // r12d
  char *v4; // rax
  size_t v5; // r15
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r14
  void **v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  PVOID v16; // rax
  void *v17; // rdi
  __int64 v18; // rax
  int v19; // eax
  PVOID v20; // rax
  __int64 v21; // rax
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  __int64 v23; // rcx
  int v24; // eax
  void *v25; // rcx
  __int64 v26; // rcx
  DxgMonitor::MultiMonitorDescriptor *v27; // rax
  DxgMonitor::MultiMonitorDescriptor *v28; // rax
  void (__fastcall ***v29)(_QWORD, __int64); // rcx
  __int64 v30; // rax
  size_t Size; // [rsp+70h] [rbp+40h] BYREF
  void *v33; // [rsp+78h] [rbp+48h] BYREF
  void *v34; // [rsp+80h] [rbp+50h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 64LL))(*((_QWORD *)this + 14)) )
  {
    WdLogSingleEntry0(1LL);
  }
  v2 = 0LL;
  v3 = 0;
  Size = 0LL;
  while ( 1 )
  {
    v4 = (char *)operator new[](0x98uLL, 0x4D677844u, POOL_FLAG_PAGED);
    v5 = (size_t)v4;
    if ( !v4 )
    {
      WdLogSingleEntry0(2LL);
      LODWORD(v9) = -1073741801;
      goto LABEL_70;
    }
    memset(v4 + 24, 0, 0x80uLL);
    *(_QWORD *)v5 = 0LL;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 128LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, size_t))(*(_QWORD *)v6 + 8LL))(
           v6,
           v3 << 7,
           128LL,
           v5 + 24);
    LODWORD(v9) = v7;
    if ( v7 == -1071841279 || v7 == -1071774719 )
    {
      break;
    }
    if ( v7 == -1071841272 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = v3;
      goto LABEL_18;
    }
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      goto LABEL_18;
    }
    *(_DWORD *)(v5 + 8) = 2;
    *(_DWORD *)(v5 + 12) = v3 != 0 ? 255 : 1;
    v10 = *(void ***)v5;
    *(_QWORD *)v5 = v2;
    if ( v10 )
    {
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v10);
      operator delete(v10);
    }
    ++v3;
    v2 = (void **)v5;
    Size = v5;
    if ( v3 > 0xFE )
    {
      goto LABEL_19;
    }
  }
  if ( v3 )
  {
    WdLogSingleEntry0(1LL);
  }
  WdLogSingleEntry1(3LL, (__int64)this);
LABEL_18:
  LODWORD(v9) = 0;
  wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>((void **)v5);
  operator delete((void *)v5);
LABEL_19:
  if ( v2 )
  {
    if ( !v3 )
    {
      WdLogSingleEntry0(1LL);
    }
    v11 = DxgMonitor::EdidMonitorDescriptor::CreateFromDescriptors(
            (void ****)&Size,
            (void (__fastcall ****)(_QWORD, __int64))this + 16);
    v9 = v11;
    if ( v11 != -1073741801 )
    {
      v13 = WdLogNewEntry5_WdTrace(v12);
      v2 = (void **)Size;
      *(_QWORD *)(v13 + 24) = v9;
      LODWORD(v9) = 0;
      goto LABEL_26;
    }
    v2 = (void **)Size;
  }
  if ( (int)v9 < 0 )
  {
    goto LABEL_70;
  }
LABEL_26:
  v14 = *((_QWORD *)this + 14);
  LODWORD(Size) = 0;
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
  if ( (*(unsigned int (__fastcall **)(__int64, size_t *, _QWORD))(*(_QWORD *)v15 + 16LL))(v15, &Size, 0LL) == -1073741789 )
  {
    if ( (unsigned int)(Size - 1) > 0xFFFF )
    {
      WdLogSingleEntry1(3LL, (unsigned int)Size);
    }
    else
    {
      v16 = operator new[]((unsigned int)Size, 0x4D677844u, POOL_FLAG_PAGED);
      v33 = v16;
      v17 = v16;
      if ( v16 )
      {
        memset(v16, 0, (unsigned int)Size);
        v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
        v19 = (*(__int64 (__fastcall **)(__int64, size_t *, void *))(*(_QWORD *)v18 + 16LL))(v18, &Size, v17);
        if ( v19 < 0 )
        {
          WdLogSingleEntry1(2LL, v19);
        }
        else
        {
          v20 = operator new[](0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
          if ( v20 )
          {
            v21 = DxgMonitor::DisplayIdMonitorDescriptor::DisplayIdMonitorDescriptor(
                    (__int64)v20,
                    (__int64 *)&v33,
                    Size);
            v17 = v33;
          }
          else
          {
            v21 = 0LL;
          }
          v22 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 17);
          *((_QWORD *)this + 17) = v21;
          if ( v22 )
          {
            (**v22)(v22, 1LL);
          }
          if ( !*((_QWORD *)this + 17) )
          {
            WdLogSingleEntry0(2LL);
          }
          *((_BYTE *)this + 152) = 0;
          if ( !*((_QWORD *)this + 16) )
          {
            WdLogSingleEntry0(3LL);
          }
        }
      }
      else
      {
        WdLogSingleEntry0(2LL);
        LODWORD(v9) = -1073741801;
      }
      if ( v17 )
      {
        operator delete(v17);
      }
      if ( (int)v9 < 0 )
      {
        goto LABEL_70;
      }
    }
  }
  if ( !*((_QWORD *)this + 16) )
  {
    goto LABEL_70;
  }
  if ( *((_QWORD *)this + 17) )
  {
    goto LABEL_59;
  }
  Feature_SupportDisplayId2InsideEdid__private_ReportDeviceUsage();
  v23 = *((_QWORD *)this + 16);
  LODWORD(Size) = 0;
  (*(void (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v23 + 232LL))(v23, &v34, &Size);
  if ( !v34 )
  {
    LODWORD(v9) = -1073741801;
    v24 = -1073741801;
LABEL_55:
    WdLogSingleEntry1(2LL, v24);
    goto LABEL_56;
  }
  v24 = DxgMonitor::DisplayIdMonitorDescriptor::ExtractFromEdid((unsigned __int8 **)&v34, Size, (__int64 *)this + 17);
  if ( *((_QWORD *)this + 17) )
  {
    *((_BYTE *)this + 152) = 1;
  }
  if ( v24 < 0 && v24 != -1073741275 )
  {
    goto LABEL_55;
  }
LABEL_56:
  v25 = v34;
  v34 = 0LL;
  if ( v25 )
  {
    operator delete(v25);
  }
  if ( (int)v9 >= 0 )
  {
LABEL_59:
    if ( *((_QWORD *)this + 16) )
    {
      v26 = *((_QWORD *)this + 17);
      if ( v26 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26) == 2 )
        {
          v27 = (DxgMonitor::MultiMonitorDescriptor *)operator new[](0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
          if ( v27 )
          {
            v28 = DxgMonitor::MultiMonitorDescriptor::MultiMonitorDescriptor(
                    v27,
                    *((struct DxgMonitor::IMonitorDescriptor **)this + 16),
                    *((struct DxgMonitor::IMonitorDescriptor **)this + 17));
          }
          else
          {
            v28 = 0LL;
          }
          v29 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 18);
          *((_QWORD *)this + 18) = v28;
          if ( v29 )
          {
            (**v29)(v29, 1LL);
          }
          if ( !*((_QWORD *)this + 18) )
          {
            LODWORD(v9) = -1073741801;
          }
        }
      }
    }
  }
LABEL_70:
  Feature_PreferDisplayIdOverEdid__private_ReportDeviceUsage();
  v30 = *((_QWORD *)this + 18);
  if ( v30 || (v30 = *((_QWORD *)this + 16)) != 0 || (v30 = *((_QWORD *)this + 17)) != 0 )
  {
    *((_QWORD *)this + 20) = v30;
  }
  DxgMonitor::MonitorDescriptorState::AddDescriptorsToCache(this);
  if ( v2 )
  {
    wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v2);
    operator delete(v2);
  }
  return (unsigned int)v9;
}
