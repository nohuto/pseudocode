/*
 * XREFs of ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Z @ 0x18007A0A4
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800799A8 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ??0FileSystemBindData@wil@@QEAA@XZ @ 0x180079BB8 (--0FileSystemBindData@wil@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x18007A4C0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D6990 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindD.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::FileSystemBindData,IFileSystemBindData2,_WIN32_FIND_DATAW const &>(
        GUID **a1,
        _OWORD *a2)
{
  GUID *v4; // rax
  GUID *v5; // rbx
  unsigned __int8 *Data4; // rax
  __int64 v7; // rcx
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  GUID *v10; // r8
  GUID *v11; // rcx
  unsigned int v12; // edi
  GUID *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (GUID *)operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v4;
  if ( !v4 )
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v14);
    return 2147942414LL;
  }
  v5 = wil::FileSystemBindData::FileSystemBindData(v4);
  Data4 = v5[1].Data4;
  v7 = 4LL;
  do
  {
    *(_OWORD *)Data4 = *a2;
    *((_OWORD *)Data4 + 1) = a2[1];
    *((_OWORD *)Data4 + 2) = a2[2];
    *((_OWORD *)Data4 + 3) = a2[3];
    *((_OWORD *)Data4 + 4) = a2[4];
    *((_OWORD *)Data4 + 5) = a2[5];
    *((_OWORD *)Data4 + 6) = a2[6];
    Data4 += 128;
    *((_OWORD *)Data4 - 1) = a2[7];
    a2 += 8;
    --v7;
  }
  while ( v7 );
  *(_OWORD *)Data4 = *a2;
  *((_OWORD *)Data4 + 1) = a2[1];
  *((_OWORD *)Data4 + 2) = a2[2];
  *((_OWORD *)Data4 + 3) = a2[3];
  *((_OWORD *)Data4 + 4) = a2[4];
  *(_QWORD *)v5[38].Data4 = 0LL;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v5->Data1 + 8LL))(v5);
    v12 = 0;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v8, &GUID_01e18d10_4d8b_11d2_855d_006008059367) )
  {
    v11 = v5;
    v10 = v5;
  }
  else
  {
    if ( !InlineIsEqualGUID(v9, v9) )
    {
      v12 = -2147467262;
      goto LABEL_9;
    }
    v11 = v10;
  }
  v12 = 0;
  *a1 = v10;
  (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v11->Data1 + 8LL))(v11);
LABEL_9:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::Release(v5);
  return v12;
}
