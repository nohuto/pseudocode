/*
 * XREFs of ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800D830C
 * Callers:
 *     ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1800DEE60 (-recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ReadProcessMemory @ 0x1800597D0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x1800D1764 (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ??0read_buffer@tson@@QEAA@PEAX_K@Z @ 0x1800D185C (--0read_buffer@tson@@QEAA@PEAX_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D1ACC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z @ 0x1800DE0C4 (-consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z.c)
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x1800DE444 (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1800DE824 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800DEDEC (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 */

__int64 __fastcall tip2::details::PopulateRecoveryReportingInfo(
        tip2::details *this,
        struct TipReportingInfo *a2,
        const struct tip2::details::TestData *a3,
        struct tson::write_buffer *a4,
        const struct TestRecoveryInfo *lpBaseAddress)
{
  tson *v9; // rdx
  char *v10; // r8
  int v11; // ebx
  __int64 v12; // rdx
  void *v14; // rcx
  unsigned __int64 *v15; // r8
  unsigned __int64 v16; // rdx
  char *v17; // r14
  tson *FastFailOnErr; // rax
  tson *v19; // rbx
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  void *v23; // rdx
  void *v24; // rdx
  __int64 v25; // rax
  SIZE_T nSize; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v27[8]; // [rsp+38h] [rbp-C8h] BYREF
  void *v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  char v30; // [rsp+50h] [rbp-B0h]
  _BYTE v31[160]; // [rsp+60h] [rbp-A0h] BYREF
  int Buffer; // [rsp+100h] [rbp+0h] BYREF
  char v33; // [rsp+104h] [rbp+4h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  *(_DWORD *)this = *((_DWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 20) = *(_OWORD *)((char *)a2 + 12);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 15);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 10);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 4);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  *((_BYTE *)this + 40) = 3;
  *((_WORD *)this + 21) = *((_WORD *)a4 + 12);
  tson::output_archive::output_archive((tson::output_archive *)v31, a3);
  v9 = (tson *)*((_QWORD *)a4 + 1);
  if ( v9 )
  {
    v10 = (char *)*((_QWORD *)a4 + 2);
    if ( v10 )
    {
      tson::read_buffer::read_buffer((tson::read_buffer *)v27, v9, v10);
      v11 = tson::consume_version(v27);
      if ( v11 < 0 )
      {
        v12 = 37LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"mincore\\testinproduction\\include\\tip_recovery.h",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
      if ( !tson::write_buffer::push_back(a3, v28, v29 - (_QWORD)v28) )
      {
        v11 = -2147024882;
        v12 = 38LL;
        goto LABEL_5;
      }
    }
  }
  if ( lpBaseAddress && (*((_DWORD *)a2 + 15) & 0x1000) != 0 )
  {
    v14 = *(void **)a4;
    Buffer = 0;
    v33 = 0;
    if ( !ReadProcessMemory(v14, lpBaseAddress, &Buffer, 5uLL, 0LL) )
    {
      v11 = -2147024891;
      v12 = 47LL;
      goto LABEL_5;
    }
    nSize = 0LL;
    if ( fc_tson::is_tson_string((fc_tson *)&Buffer, (const char *)&nSize, v15) )
    {
      v17 = (char *)nSize;
      FastFailOnErr = (tson *)tip2::details_abi::RtlAllocateFastFailOnErr(nSize, v16);
      nSize = (SIZE_T)FastFailOnErr;
      v19 = FastFailOnErr;
      if ( !FastFailOnErr )
      {
        v20 = 55LL;
LABEL_24:
        v11 = -2147024882;
        goto LABEL_25;
      }
      if ( !ReadProcessMemory(*(HANDLE *)a4, lpBaseAddress, FastFailOnErr, (SIZE_T)v17, 0LL) )
      {
        v11 = -2147024891;
        v20 = 58LL;
LABEL_25:
        v22 = (unsigned int)v11;
        goto LABEL_26;
      }
      tson::read_buffer::read_buffer((tson::read_buffer *)v27, v19, v17);
      if ( v30 )
      {
        v11 = -2147483637;
        v20 = 62LL;
        goto LABEL_25;
      }
      v21 = tson::consume_version(v27);
      v11 = v21;
      if ( v21 < 0 )
      {
        v22 = (unsigned int)v21;
        v20 = 63LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (int)"mincore\\testinproduction\\include\\tip_recovery.h",
          (const char *)v22);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
          (void **)&nSize,
          v24);
        return (unsigned int)v11;
      }
      if ( !tson::write_buffer::push_back(a3, v28, v29 - (_QWORD)v28) )
      {
        v20 = 64LL;
        goto LABEL_24;
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        (void **)&nSize,
        v23);
    }
  }
  v11 = tson::write_buffer::finish(a3);
  if ( v11 < 0 )
  {
    v12 = 67LL;
    goto LABEL_5;
  }
  v25 = *((_QWORD *)a3 + 258);
  *((_DWORD *)this + 4) |= 0x4000u;
  *((_QWORD *)this + 9) = v25;
  return 0LL;
}
