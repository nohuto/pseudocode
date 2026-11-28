/*
 * XREFs of ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryState@123@AEAKKAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@6@@Z @ 0x18032E96C
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032CED0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800835D0 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800BE4FC (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18013B86C (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery(
        __int64 a1,
        __m128i *a2,
        __int128 *a3,
        __m128i *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 result; // rax
  _BYTE *v12; // rdx
  __int64 (__fastcall ***v13)(); // rdx
  __int64 (__fastcall ***v14)(); // rdx
  __int128 v15; // [rsp+30h] [rbp-D0h]
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v18; // [rsp+70h] [rbp-90h] BYREF
  __m128i v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall **v20)(); // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall ***v22)(); // [rsp+C8h] [rbp-38h]
  char v23; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall **v24)(); // [rsp+E0h] [rbp-20h] BYREF
  __int128 v25; // [rsp+E8h] [rbp-18h]
  __int128 v26; // [rsp+F8h] [rbp-8h]
  char *v27; // [rsp+108h] [rbp+8h]
  __int64 (__fastcall ***v28)(); // [rsp+118h] [rbp+18h]
  char v29; // [rsp+120h] [rbp+20h]
  _BYTE v30[40]; // [rsp+130h] [rbp+30h] BYREF
  char *v31; // [rsp+158h] [rbp+58h]
  _BYTE *v32; // [rsp+168h] [rbp+68h]

  *(_QWORD *)v30 = a1;
  *(_QWORD *)&v30[8] = a5;
  *(_QWORD *)&v30[16] = a8;
  *(_QWORD *)&v30[24] = a6;
  *(_QWORD *)&v30[32] = &a7;
  v21 = a1;
  v23 = 1;
  *(_QWORD *)&v15 = a1;
  *((_QWORD *)&v15 + 1) = a5;
  *(_QWORD *)&v16 = a8;
  *((_QWORD *)&v16 + 1) = a6;
  if ( *(_BYTE *)(a5 + 1) )
  {
    v24 = off_18037A7A0;
    *(_QWORD *)&v25 = a1;
    v28 = &v24;
    v29 = 1;
    v20 = off_18037A770;
    v22 = &v20;
    *(_QWORD *)v30 = off_18037A7D0;
    *(_OWORD *)&v30[8] = v15;
    *(_OWORD *)&v30[24] = v16;
    v31 = &a7;
    v32 = v30;
    v17 = *a3;
    v18 = *a2;
    v19 = *a4;
    result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
               &v19,
               (__int128 *)v18.m128i_i8,
               &v17,
               (__int64)v30,
               (__int64)&v20,
               (__int64)&v24);
    if ( v32 )
    {
      v12 = v30;
      LOBYTE(v12) = v32 != v30;
      return (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v32 + 32LL))(v32, v12);
    }
  }
  else
  {
    v20 = off_18037A7A0;
    v22 = &v20;
    v24 = off_18037A7D0;
    v25 = v15;
    v26 = v16;
    v27 = &a7;
    v28 = &v24;
    v19 = *a2;
    v18 = *a4;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int128 *)v18.m128i_i8,
      (__int128 *)v19.m128i_i8,
      (__int64)&v24,
      (__int64)&v20);
    if ( v28 )
    {
      v13 = &v24;
      LOBYTE(v13) = v28 != &v24;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v28)[4])(v28, v13);
    }
    v20 = off_18037A7A0;
    v21 = a1;
    v22 = &v20;
    v23 = 1;
    v24 = off_18037A7D0;
    v25 = *(_OWORD *)v30;
    v26 = *(_OWORD *)&v30[16];
    v27 = *(char **)&v30[32];
    v28 = &v24;
    v19 = *a2;
    v18 = *a4;
    result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
               &v18,
               (__int128 *)v19.m128i_i8,
               (__int64)&v24,
               (__int64)&v20);
    if ( v28 )
    {
      v14 = &v24;
      LOBYTE(v14) = v28 != &v24;
      return ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v28)[4])(v28, v14);
    }
  }
  return result;
}
