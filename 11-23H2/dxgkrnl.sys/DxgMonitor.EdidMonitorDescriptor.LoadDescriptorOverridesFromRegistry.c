/*
 * XREFs of ?LoadDescriptorOverridesFromRegistry@EdidMonitorDescriptor@DxgMonitor@@UEAAJAEBVIMonitorRegistry@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CleanupRegistryOverridedMonitorDescriptors@EdidMonitorDescriptor@DxgMonitor@@AEAAXXZ
 *     ?_ReadOneBlockMonitorDescriptorFromRegistry@EdidMonitorDescriptor@DxgMonitor@@CAJPEAXIAEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::LoadDescriptorOverridesFromRegistry(
        DxgMonitor::EdidMonitorDescriptor *this,
        const struct DxgMonitor::IMonitorRegistry *a2)
{
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // r15
  NTSTATUS v6; // eax
  unsigned int v7; // r12d
  __int64 v9; // r14
  int OneBlockMonitorDescriptorFromRegistry; // eax
  void ***v11; // rbx
  __int64 v12; // rax
  void **v13; // rdx
  void **v14; // rdi
  __int64 v15; // rax
  void **v16; // rdi
  unsigned int v17; // edx
  int v18; // eax
  _QWORD *v19; // rdi
  void **v20; // r13
  unsigned int v21; // r14d
  __int64 v22; // rax
  bool v23; // cf
  SIZE_T v24; // rax
  char *v25; // rax
  char *v26; // rdi
  __int64 i; // r12
  __int64 v28; // rcx
  __int64 v29; // rax
  void **v30; // r13
  int v31; // r13d
  unsigned __int64 v32; // rax
  void **v33; // r12
  void ****v34; // rax
  char *v35; // rcx
  char *v36; // rdi
  void *v37; // [rsp+30h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-40h] BYREF
  struct _UNICODE_STRING v40; // [rsp+48h] [rbp-38h] BYREF
  __int128 v41; // [rsp+58h] [rbp-28h] BYREF
  __int64 v42; // [rsp+68h] [rbp-18h]
  int v43; // [rsp+70h] [rbp-10h]

  KeyHandle = 0LL;
  Handle = 0LL;
  v43 = *(_DWORD *)L"E";
  v40.Buffer = (wchar_t *)&v41;
  v3 = *(_QWORD *)a2;
  v41 = *(_OWORD *)L"EDID_OVERRIDE";
  *(_QWORD *)&v40.Length = 1835034LL;
  v42 = *(_QWORD *)L"RRIDE";
  v4 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorRegistry *, _QWORD, __int64, HANDLE *))(v3 + 16))(
         a2,
         0LL,
         1LL,
         &Handle);
  v5 = v4;
  if ( v4 < 0 || (KeyHandle = 0LL, v6 = DxgkOpenRegistrySubkey(&KeyHandle, 0x20019u, Handle, &v40), v5 = v6, v6 < 0) )
  {
    WdLogSingleEntry1(7LL, v5);
    v7 = v5;
    goto LABEL_4;
  }
  v9 = 0LL;
  v7 = -1073741801;
  if ( *((_DWORD *)this + 4) )
  {
    while ( 1 )
    {
      v37 = 0LL;
      OneBlockMonitorDescriptorFromRegistry = DxgMonitor::EdidMonitorDescriptor::_ReadOneBlockMonitorDescriptorFromRegistry(
                                                KeyHandle,
                                                v9,
                                                (void ***)&v37);
      v11 = (void ***)v37;
      LODWORD(v5) = OneBlockMonitorDescriptorFromRegistry;
      if ( OneBlockMonitorDescriptorFromRegistry == -1073741801 )
      {
        break;
      }
      if ( OneBlockMonitorDescriptorFromRegistry >= 0 )
      {
        if ( !v37 )
        {
          WdLogSingleEntry0(1LL);
        }
        v12 = *((_QWORD *)this + 3);
        v13 = *(void ***)(v12 + 8 * v9);
        *(_QWORD *)(v12 + 8 * v9) = 0LL;
        v14 = *v11;
        *v11 = v13;
        if ( v14 )
        {
          wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v14);
          operator delete(v14);
        }
        v15 = *((_QWORD *)this + 3);
        v16 = *(void ***)(v15 + 8 * v9);
        *(_QWORD *)(v15 + 8 * v9) = v11;
        if ( v16 )
        {
          wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v16);
          operator delete(v16);
        }
        ++*((_DWORD *)this + 5);
      }
      else if ( v37 )
      {
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>((void **)v37);
        operator delete(v11);
      }
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= *((_DWORD *)this + 4) )
      {
        goto LABEL_24;
      }
    }
LABEL_58:
    if ( !v11 )
    {
      goto LABEL_4;
    }
    goto LABEL_59;
  }
LABEL_24:
  v11 = 0LL;
  while ( (unsigned int)v9 <= 0xFE )
  {
    v37 = 0LL;
    v17 = v9;
    LODWORD(v9) = v9 + 1;
    v18 = DxgMonitor::EdidMonitorDescriptor::_ReadOneBlockMonitorDescriptorFromRegistry(KeyHandle, v17, (void ***)&v37);
    v19 = v37;
    LODWORD(v5) = v18;
    if ( v18 < 0 )
    {
      LODWORD(v5) = 0;
      if ( v37 )
      {
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>((void **)v37);
        operator delete(v19);
      }
      break;
    }
    if ( !v37 )
    {
      WdLogSingleEntry0(1LL);
    }
    v20 = (void **)*v19;
    *v19 = v11;
    if ( v20 )
    {
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v20);
      operator delete(v20);
    }
    v11 = (void ***)v19;
  }
  v21 = v9 - 1;
  if ( !v11 )
  {
LABEL_55:
    if ( v21 != *((_DWORD *)this + 4) )
    {
      WdLogSingleEntry0(1LL);
    }
    v7 = v5;
    goto LABEL_58;
  }
  if ( v21 <= *((_DWORD *)this + 4) )
  {
    WdLogSingleEntry0(1LL);
  }
  v22 = 8LL * v21;
  if ( !is_mul_ok(v21, 8uLL) )
  {
    v22 = -1LL;
  }
  v23 = __CFADD__(v22, 8LL);
  v24 = v22 + 8;
  if ( v23 )
  {
    v24 = -1LL;
  }
  v25 = (char *)operator new[](v24, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v25 )
  {
    v26 = v25 + 8;
    *(_QWORD *)v25 = v21;
    `vector constructor iterator'(
      v25 + 8,
      8LL,
      v21,
      (void (__fastcall *)(char *))wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>);
    if ( v26 )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 4); i = (unsigned int)(i + 1) )
      {
        v28 = *((_QWORD *)this + 3);
        v29 = *(_QWORD *)(v28 + 8 * i);
        *(_QWORD *)(v28 + 8 * i) = 0LL;
        v30 = *(void ***)&v26[8 * i];
        *(_QWORD *)&v26[8 * i] = v29;
        if ( v30 )
        {
          wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v30);
          operator delete(v30);
        }
      }
      v31 = 1;
      while ( v11 )
      {
        v32 = v21 - v31;
        v37 = (void *)v32;
        v33 = *(void ***)&v26[8 * v32];
        *(_QWORD *)&v26[8 * v32] = v11;
        if ( v33 )
        {
          wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v33);
          operator delete(v33);
          v32 = (unsigned __int64)v37;
        }
        v34 = *(void *****)&v26[8 * v32];
        v11 = *v34;
        *v34 = 0LL;
        ++*((_DWORD *)this + 4);
        ++*((_DWORD *)this + 5);
        ++v31;
      }
      v35 = (char *)*((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v26;
      if ( v35 )
      {
        v36 = v35 - 8;
        `vector destructor iterator'(
          v35,
          8LL,
          *((_QWORD *)v35 - 1),
          (void (__fastcall *)(char *))wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>);
        operator delete(v36);
      }
      goto LABEL_55;
    }
  }
  WdLogSingleEntry0(2LL);
  LODWORD(v5) = -1073741801;
LABEL_59:
  wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::~unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>((void **)v11);
  operator delete(v11);
LABEL_4:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( (int)v5 < 0 )
  {
    DxgMonitor::EdidMonitorDescriptor::_CleanupRegistryOverridedMonitorDescriptors(this);
  }
  return v7;
}
