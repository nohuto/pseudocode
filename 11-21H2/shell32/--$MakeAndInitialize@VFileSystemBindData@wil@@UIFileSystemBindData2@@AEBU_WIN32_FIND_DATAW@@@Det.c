/*
 * XREFs of ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Z @ 0x1800BCD28
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800BCBD8 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     ??0FileSystemBindData@wil@@QEAA@XZ @ 0x1800BD1F8 (--0FileSystemBindData@wil@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindD.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::FileSystemBindData,IFileSystemBindData2,_WIN32_FIND_DATAW const &>(
        _QWORD *a1,
        _OWORD *a2)
{
  unsigned int v4; // ebx
  wil::FileSystemBindData *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rax

  v4 = 0;
  *a1 = 0LL;
  v5 = (wil::FileSystemBindData *)operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 )
    return (unsigned int)-2147024882;
  v6 = wil::FileSystemBindData::FileSystemBindData(v5);
  v7 = 4LL;
  v8 = (_QWORD *)v6;
  v9 = (_OWORD *)(v6 + 24);
  do
  {
    *v9 = *a2;
    v9[1] = a2[1];
    v9[2] = a2[2];
    v9[3] = a2[3];
    v9[4] = a2[4];
    v9[5] = a2[5];
    v9[6] = a2[6];
    v9 += 8;
    v10 = a2[7];
    a2 += 8;
    *(v9 - 1) = v10;
    --v7;
  }
  while ( v7 );
  *v9 = *a2;
  v9[1] = a2[1];
  v9[2] = a2[2];
  v9[3] = a2[3];
  v9[4] = a2[4];
  v8[77] = 0LL;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v8;
    (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v11, &GUID_01e18d10_4d8b_11d2_855d_006008059367) )
  {
    v13 = v8;
    v14 = v8;
  }
  else
  {
    if ( !InlineIsEqualGUID(v12, v12) )
    {
      v4 = -2147467262;
      goto LABEL_9;
    }
    v13 = v8 + 1;
    v14 = v8 + 1;
  }
  *a1 = v14;
  (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
LABEL_9:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::Release(v8);
  return v4;
}
