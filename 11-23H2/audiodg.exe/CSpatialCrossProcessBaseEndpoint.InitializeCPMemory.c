/*
 * XREFs of ?InitializeCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 * Callers:
 *     ?Initialize@CSpatialCrossProcessServerEndpoint@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??$copy_to@UICrossProcessMemory@@@?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICrossProcessMemory@@@Z
 *     ??$make_unique@VSpatialBlock@@$$V$0A@@std@@YA?AV?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@0@XZ
 *     ??$MakeAtomicObj@UClockingSection@@VReaderLockPolicy@util@@UStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@VAtomicObjState@3@VReaderLockPolicy@3@$$V@3@@util@@YA?AV?$shared_ptr@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@@std@@PEAUStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@VAtomicObjState@3@VReaderLockPolicy@3@$$V@0@@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUICrossProcessMemory@@@Z
 *     ??4?$shared_ptr@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$shared_ptr@VCSerialWorkQueue@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Create@SpatialBlock@@QEAAJPEAEIIIII@Z
 *     ?GetMemoryRequirement@SpatialBlock@@SAJIIIIPEAI@Z
 *     ?reset@?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ValidateControlData@CSpatialCrossProcessBaseEndpoint@@AEAAJPEBUControlData@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSpatialCrossProcessBaseEndpoint::InitializeCPMemory(
        CSpatialCrossProcessBaseEndpoint *this,
        struct ICrossProcessMemoryManager *a2,
        struct tWAVEFORMATEX *a3,
        size_t *a4,
        unsigned int a5,
        unsigned int a6,
        DWORD a7,
        unsigned int a8,
        unsigned int a9,
        struct ICrossProcessMemory **a10)
{
  unsigned int v11; // r15d
  unsigned int v12; // r13d
  unsigned int v13; // r12d
  unsigned __int64 v14; // rsi
  int MemoryRequirement; // eax
  unsigned int v16; // ebx
  __int64 result; // rax
  DWORD v18; // r14d
  __int64 (__fastcall *v19)(struct ICrossProcessMemoryManager *, _QWORD, __int64 *); // rbx
  int v20; // eax
  unsigned int v21; // ebx
  const char *v22; // r9
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  char *v27; // rsi
  volatile __int32 *v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  _OWORD *v32; // r11
  HRESULT v33; // eax
  _OWORD *v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  void *v37; // rax
  __int64 v38; // [rsp+40h] [rbp-78h] BYREF
  void *Block; // [rsp+48h] [rbp-70h] BYREF
  PVOID pvAddress; // [rsp+50h] [rbp-68h] BYREF
  std::_Ref_count_base *v41[2]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v42; // [rsp+68h] [rbp-50h] BYREF
  std::_Ref_count_base *v43; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v11 = a6;
  v12 = a7;
  v13 = a6 + a7;
  if ( a6 + a7 < a6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  v14 = 4LL * a5;
  if ( v14 > 0xFFFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      54LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  MemoryRequirement = SpatialBlock::GetMemoryRequirement(v14, a8, a9, v13, &a6);
  v16 = MemoryRequirement;
  if ( MemoryRequirement < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      61LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)(unsigned int)MemoryRequirement);
    return v16;
  }
  v18 = a6 + 832;
  if ( a6 >= 0xFFFFFCC0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  v38 = 0LL;
  v19 = *(__int64 (__fastcall **)(struct ICrossProcessMemoryManager *, _QWORD, __int64 *))(*(_QWORD *)a2 + 32LL);
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::reset(&v38);
  try
  {
    v20 = v19(a2, v18, &v38);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        68LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)(unsigned int)v20);
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v38);
      return v21;
    }
    v23 = (*(__int64 (__fastcall **)(__int64, DWORD *, PVOID *))(*(_QWORD *)v38 + 32LL))(v38, &a7, &pvAddress);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        73LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)(unsigned int)v23);
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v38);
      return v24;
    }
    if ( a7 < v18 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        74LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)0x8007000ELL);
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v38);
      return 2147942414LL;
    }
    std::make_unique<SpatialBlock,,0>(&Block);
    if ( !Block )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        77LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)0x8007000ELL);
      if ( !Block )
      {
LABEL_16:
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v38);
        return 2147942414LL;
      }
LABEL_15:
      operator delete(Block);
      goto LABEL_16;
    }
    v25 = SpatialBlock::Create((SpatialBlock *)Block, (unsigned __int8 *)pvAddress + 832, a6, v14, a8, a9, v13);
    v26 = v25;
    if ( v25 >= 0 )
    {
      v27 = (char *)pvAddress;
      *((_QWORD *)this + 162) = (char *)pvAddress + 8;
      *(_DWORD *)v27 = 806;
      *((_DWORD *)v27 + 1) = 1396785988;
      memset_0(*((void **)this + 162), 0, 0x4CuLL);
      v28 = (volatile __int32 *)(*((_QWORD *)this + 162) + 40LL);
      *((_QWORD *)this + 89) = v28;
      _InterlockedExchange(v28, 6);
      *(_OWORD *)v41 = 0LL;
      v29 = util::MakeAtomicObj<ClockingSection,util::ReaderLockPolicy,util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::ReaderLockPolicy>,util::AtomicObjState,util::ReaderLockPolicy,>::Storage>(
              &v42,
              (__int64)(v27 + 84));
      std::shared_ptr<CSerialWorkQueue>::operator=(v41, v29);
      if ( v43 )
      {
        std::_Ref_count_base::_Decref(v43);
      }
      if ( !v41[0] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          96LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
          (const char *)0x8007000ELL);
        if ( v41[1] )
        {
          std::_Ref_count_base::_Decref(v41[1]);
        }
        if ( !Block )
        {
          goto LABEL_16;
        }
        goto LABEL_15;
      }
      if ( a3->cbSize > 0x100u )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          99LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
          (const char *)0x80070057LL);
        if ( v41[1] )
        {
          std::_Ref_count_base::_Decref(v41[1]);
        }
        if ( Block )
        {
          operator delete(Block);
        }
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v38);
        return 2147942487LL;
      }
      memcpy_0((char *)this + 300, a3, a3->cbSize + 18LL);
      *((_DWORD *)this + 71) = a5;
      *((_DWORD *)this + 72) = v11;
      *((_DWORD *)this + 73) = v12;
      *((_DWORD *)this + 74) = v18;
      v32 = (_OWORD *)((char *)this + 156);
      if ( a4 && (v33 = StringCchCopyW((unsigned __int16 *)this + 78, 0x40uLL, a4), v26 = v33, v33 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          110LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
          (const char *)(unsigned int)v33);
        if ( v41[1] )
        {
          std::_Ref_count_base::_Decref(v41[1]);
        }
        if ( !Block )
        {
          goto LABEL_46;
        }
      }
      else
      {
        v34 = v27 + 388;
        v35 = 3LL;
        do
        {
          *v34 = *v32;
          v34[1] = v32[1];
          v34[2] = v32[2];
          v34[3] = v32[3];
          v34[4] = v32[4];
          v34[5] = v32[5];
          v34[6] = v32[6];
          v34 += 8;
          *(v34 - 1) = v32[7];
          v32 += 8;
          --v35;
        }
        while ( v35 );
        *v34 = *v32;
        v34[1] = v32[1];
        *((_WORD *)v34 + 16) = *((_WORD *)v32 + 16);
        v36 = CSpatialCrossProcessBaseEndpoint::ValidateControlData(this, (const struct ControlData *)v27, v30, v31);
        v26 = v36;
        if ( v36 >= 0 )
        {
          WerRegisterMemoryBlock(v27, v18);
          wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::operator=((__int64 *)this + 11, v38);
          v37 = Block;
          Block = 0LL;
          *((_QWORD *)this + 163) = v37;
          std::shared_ptr<util::AtomicObj<ClockingSection,util::ReaderLockPolicy>>::operator=((__int64 *)this + 90, v41);
          wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::copy_to<ICrossProcessMemory>(&v38, a10);
          if ( v41[1] )
          {
            std::_Ref_count_base::_Decref(v41[1]);
          }
          if ( Block )
          {
            operator delete(Block);
          }
          wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v38);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          115LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
          (const char *)(unsigned int)v36);
        if ( v41[1] )
        {
          std::_Ref_count_base::_Decref(v41[1]);
        }
        if ( !Block )
        {
          goto LABEL_46;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        80LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)(unsigned int)v25);
      if ( !Block )
      {
LABEL_46:
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v38);
        return v26;
      }
    }
    operator delete(Block);
    goto LABEL_46;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x88,
                           (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
                           v22);
  }
  return result;
}
