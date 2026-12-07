/*
 * XREFs of ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIAudioGraphCallback@@@Z
 * Callers:
 *     ?Initialize@CProcessSubmix@@UEAAJPEAUPROCESS_SUBMIX_DESCRIPTOR@@@Z
 *     ?Initialize@CStreamGroup@@UEAAJPEAUSTREAM_GROUP_DESCRIPTOR@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateSubmixPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSUBMIX_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?GetDeviceGraphObjectCache@@YAJPEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?NewNode@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCSubmixImpl@@PEAV312@1@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSubmixImpl::Initialize(
        CSubmixImpl *this,
        struct SUBMIX_DESCRIPTOR *a2,
        struct IAudioGraphCallback *a3)
{
  _WORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned __int64 v10; // r9
  int DeviceGraphObjectCache; // r14d
  LPVOID v12; // rax
  void *v13; // rcx
  void *v14; // rcx
  void **v15; // r14
  LPVOID v16; // rax
  void *v17; // rcx
  __int64 v18; // rcx
  CPipeInstance **v19; // r14
  int SubmixPipeInstance; // edi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 *v23; // rax
  __int64 v25; // rdx
  unsigned int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rdx
  void *v29; // rcx
  __int64 v30; // rdx
  struct IDeviceGraphObjectCache **v31; // [rsp+20h] [rbp-58h]
  void **v32; // [rsp+38h] [rbp-40h]
  struct tWAVEFORMATEX *v33; // [rsp+40h] [rbp-38h] BYREF
  char v34; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  CSubmixImpl *v36; // [rsp+88h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v37; // [rsp+98h] [rbp+20h]

  if ( *(_DWORD *)a2 > 2u )
  {
    v25 = 185LL;
LABEL_48:
    v26 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)0x80070057LL);
    v27 = 252LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)v26);
    return v26;
  }
  if ( !*((_DWORD *)a2 + 4) && *((_DWORD *)a2 + 22) )
  {
    v25 = 189LL;
    goto LABEL_48;
  }
  if ( *(_DWORD *)a2 == 2 && (*((_DWORD *)a2 + 22) || *((_QWORD *)a2 + 3)) )
  {
    v25 = 192LL;
    goto LABEL_48;
  }
  if ( *((_DWORD *)a2 + 22) > 5u )
  {
    v25 = 195LL;
    goto LABEL_48;
  }
  v6 = (_WORD *)*((_QWORD *)a2 + 3);
  if ( v6 )
  {
    if ( *((_DWORD *)a2 + 4) < 0x12u )
    {
      v25 = 200LL;
      goto LABEL_48;
    }
    if ( *v6 == 0xFFFE && *((_DWORD *)a2 + 4) < 0x28u )
    {
      v25 = 201LL;
      goto LABEL_48;
    }
  }
  if ( *((_DWORD *)a2 + 10) < 0x12u )
  {
    v25 = 205LL;
    goto LABEL_48;
  }
  if ( **((_WORD **)a2 + 6) == 0xFFFE && *((_DWORD *)a2 + 10) < 0x28u )
  {
    v25 = 206LL;
    goto LABEL_48;
  }
  *((_QWORD *)this + 29) = *((_QWORD *)a2 + 7);
  *((_OWORD *)this + 15) = *(_OWORD *)((char *)a2 + 68);
  *((_DWORD *)this + 64) = *(_DWORD *)a2;
  *((_BYTE *)this + 16) = *((_BYTE *)a2 + 12);
  *((_BYTE *)this + 313) = *((_BYTE *)a2 + 13);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)this + 1,
    0LL);
  v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( v9[v10] );
  DeviceGraphObjectCache = _AllocStringWorker<CTCoAllocPolicy>(
                             v8,
                             v7,
                             v9,
                             v10,
                             (__int64)v31,
                             (unsigned __int16 **)this + 1);
  if ( DeviceGraphObjectCache < 0 )
  {
    v28 = 260LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)DeviceGraphObjectCache);
    return (unsigned int)DeviceGraphObjectCache;
  }
  v12 = CoTaskMemAlloc(*((unsigned int *)a2 + 10));
  v13 = (void *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = v12;
  if ( v13 )
  {
    CoTaskMemFree(v13);
  }
  v14 = (void *)*((_QWORD *)this + 27);
  if ( !v14 )
  {
    v26 = -2147024882;
    v27 = 263LL;
    goto LABEL_50;
  }
  memcpy_0(v14, *((const void **)a2 + 6), *((unsigned int *)a2 + 10));
  v15 = (void **)((char *)this + 224);
  if ( *((_DWORD *)a2 + 4) )
  {
    v16 = CoTaskMemAlloc(*((unsigned int *)a2 + 4));
    v17 = *v15;
    *v15 = v16;
    if ( v17 )
    {
      CoTaskMemFree(v17);
    }
    if ( !*v15 )
    {
      v26 = -2147024882;
      v27 = 269LL;
      goto LABEL_50;
    }
    memcpy_0(*v15, *((const void **)a2 + 3), *((unsigned int *)a2 + 4));
  }
  else
  {
    v32 = (void **)((char *)this + 224);
    v33 = 0LL;
    v34 = 1;
    DeviceGraphObjectCache = CloneWaveFormat(*((const struct tWAVEFORMATEX **)this + 27), &v33);
    if ( v34 )
    {
      v29 = *v32;
      *v32 = v33;
      if ( v29 )
      {
        CoTaskMemFree(v29);
      }
    }
    if ( DeviceGraphObjectCache < 0 )
    {
      v28 = 275LL;
      goto LABEL_53;
    }
  }
  if ( *((_BYTE *)this + 313) )
  {
    goto LABEL_32;
  }
  v18 = *((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  DeviceGraphObjectCache = GetDeviceGraphObjectCache(
                             *((const unsigned __int16 **)a2 + 4),
                             *((_QWORD *)a2 + 7),
                             *((unsigned __int8 *)a2 + 12),
                             *((struct tWAVEFORMATEX **)this + 27),
                             (struct IDeviceGraphObjectCache **)this + 33);
  if ( DeviceGraphObjectCache < 0 )
  {
    v28 = 281LL;
    goto LABEL_53;
  }
  if ( *((_BYTE *)a2 + 84) )
  {
    v19 = (CPipeInstance **)((char *)this + 24);
    SubmixPipeInstance = CPipeInstance::CreateSubmixPipeInstance(
                           *((struct IUnknown **)this + 33),
                           a2,
                           (struct CPipeInstance **)this + 3);
    if ( SubmixPipeInstance < 0 )
    {
      v30 = 287LL;
    }
    else
    {
      SubmixPipeInstance = CPipeInstance::Initialize(*v19);
      if ( SubmixPipeInstance < 0 )
      {
        v30 = 288LL;
      }
      else
      {
        SubmixPipeInstance = CPipeInstance::ConnectAPOs(*v19, a3);
        if ( SubmixPipeInstance >= 0 )
        {
          *((_DWORD *)this + 79) = *((_DWORD *)*v19 + 35);
          goto LABEL_32;
        }
        v30 = 289LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)SubmixPipeInstance);
    return (unsigned int)SubmixPipeInstance;
  }
LABEL_32:
  EnterCriticalSection(&g_CritSecSubmixList);
  v37 = &g_CritSecSubmixList;
  v36 = this;
  v23 = ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::NewNode(v21, (__int64 *)&v36, v22, SubmixList);
  if ( SubmixList )
  {
    *(_QWORD *)(SubmixList + 8) = v23;
  }
  else
  {
    qword_1400CFAF8 = (__int64)v23;
  }
  SubmixList = (__int64)v23;
  LeaveCriticalSection(&g_CritSecSubmixList);
  return 0LL;
}
