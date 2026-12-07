/*
 * XREFs of ?MapCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemory@@@Z
 * Callers:
 *     ?Initialize@CSpatialCrossProcessClientEndpoint@@UEAAJPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??$make_unique@VSpatialBlock@@$$V$0A@@std@@YA?AV?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@0@XZ
 *     ??$MakeAtomicObj@UClockingSection@@VReaderLockPolicy@util@@UStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@VAtomicObjState@3@VReaderLockPolicy@3@$$V@3@@util@@YA?AV?$shared_ptr@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@@std@@PEAUStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@VAtomicObjState@3@VReaderLockPolicy@3@$$V@0@@Z
 *     ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$shared_ptr@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$shared_ptr@VCSerialWorkQueue@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Initialize@SpatialBlock@@QEAAJPEAEI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateControlData@CSpatialCrossProcessBaseEndpoint@@AEAAJPEBUControlData@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSpatialCrossProcessBaseEndpoint::MapCPMemory(
        CSpatialCrossProcessBaseEndpoint *this,
        struct ICrossProcessMemory *a2)
{
  int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  struct ControlData *v8; // rsi
  volatile __int32 *v9; // rcx
  _OWORD *v10; // rcx
  _OWORD *v11; // rax
  __int64 v12; // rdx
  __int64 *v13; // rax
  void *v14; // rcx
  SpatialBlock *v15; // r14
  __int64 v16; // rdx
  struct ControlData *v17; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v22; // [rsp+88h] [rbp+38h] BYREF
  char v23; // [rsp+90h] [rbp+40h] BYREF
  SpatialBlock *v24; // [rsp+98h] [rbp+48h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct ICrossProcessMemory *, char *, struct ControlData **))(*(_QWORD *)a2 + 32LL))(
         a2,
         &v23,
         &v17);
  if ( v3 < 0 )
  {
    v6 = 151LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v8 = v17;
  v9 = (volatile __int32 *)((char *)v17 + 48);
  *((_QWORD *)this + 89) = (char *)v17 + 48;
  _InterlockedExchange(v9, 6);
  v3 = CSpatialCrossProcessBaseEndpoint::ValidateControlData(this, v8, v4, v5);
  if ( v3 < 0 )
  {
    v6 = 158LL;
    goto LABEL_3;
  }
  v10 = (_OWORD *)((char *)this + 156);
  v11 = (_OWORD *)((char *)v8 + 388);
  v12 = 3LL;
  do
  {
    *v10 = *v11;
    v10[1] = v11[1];
    v10[2] = v11[2];
    v10[3] = v11[3];
    v10[4] = v11[4];
    v10[5] = v11[5];
    v10[6] = v11[6];
    v10 += 8;
    *(v10 - 1) = v11[7];
    v11 += 8;
    --v12;
  }
  while ( v12 );
  *v10 = *v11;
  v10[1] = v11[1];
  *((_WORD *)v10 + 16) = *((_WORD *)v11 + 16);
  *(_OWORD *)v18 = 0LL;
  v13 = util::MakeAtomicObj<ClockingSection,util::ReaderLockPolicy,util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::ReaderLockPolicy>,util::AtomicObjState,util::ReaderLockPolicy,>::Storage>(
          &v19,
          (__int64)v8 + 84);
  std::shared_ptr<CSerialWorkQueue>::operator=(v18, v13);
  if ( v20 )
  {
    std::_Ref_count_base::_Decref(v20);
  }
  if ( !v18[0] )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      166LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)0x8007000ELL);
LABEL_13:
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)v18);
    return (unsigned int)v3;
  }
  v14 = (void *)*((_QWORD *)this + 163);
  if ( v14 )
  {
    operator delete(v14);
  }
  *((_QWORD *)this + 163) = 0LL;
  std::make_unique<SpatialBlock,,0>(&v24);
  v15 = v24;
  if ( !v24 )
  {
    v3 = -2147024882;
    v16 = 171LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)(unsigned int)v3);
    std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>((void **)&v24);
    goto LABEL_13;
  }
  v3 = SpatialBlock::Initialize(v24, (unsigned __int8 *)v8 + 832, *((_DWORD *)v8 + 132) - 832);
  if ( v3 == -2005139387 )
  {
    v22 = 1;
    (**((void (__fastcall ***)(char *, __int64, int *))this + 142))((char *)this + 1136, 1LL, &v22);
LABEL_21:
    v16 = 183LL;
    goto LABEL_22;
  }
  if ( v3 < 0 )
  {
    goto LABEL_21;
  }
  *((_QWORD *)this + 162) = (char *)v8 + 8;
  std::shared_ptr<util::AtomicObj<ClockingSection,util::ReaderLockPolicy>>::operator=((__int64 *)this + 90, v18);
  *((_QWORD *)this + 163) = v15;
  if ( v18[1] )
  {
    std::_Ref_count_base::_Decref(v18[1]);
  }
  return 0LL;
}
