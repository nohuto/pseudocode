/*
 * XREFs of _lambda_3e8fb796d8558a0099281f478115428e_::operator() @ 0x1800A1F94
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_3e8fb796d8558a0099281f478115428e_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x1800A1F70 (--$LambdaEnumWindowsProc@V_lambda_3e8fb796d8558a0099281f478115428e_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e835db1da15a28494ad629f54f3b3745___ @ 0x1800A23E0 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_e835db1da15a28494ad629f54f3.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x1800A2690 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_3e8fb796d8558a0099281f478115428e_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rcx
  char v7; // bl
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, __int64 *); // rdi
  bool v15; // bl
  __int64 v16; // r10
  unsigned __int64 v17; // rcx
  unsigned __int64 i; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  _QWORD v29[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v31; // [rsp+78h] [rbp+10h] BYREF
  __int64 v32; // [rsp+80h] [rbp+18h] BYREF
  __int64 v33; // [rsp+88h] [rbp+20h] BYREF

  v31 = a2;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 800) + 80LL))(*(_QWORD *)(*a1 + 800)) )
    return 1;
  v4 = *a1;
  v5 = v31;
  v33 = 0LL;
  v6 = *(_QWORD *)(v4 + 808);
  if ( v6 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v31, &v33) >= 0 )
  {
    v25 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 88LL))(v33, &v32);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D7,
        (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v25);
    }
    else if ( !(_DWORD)v32 )
    {
      v7 = 1;
      goto LABEL_34;
    }
    v7 = 0;
LABEL_34:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 800) + 72LL))(*(_QWORD *)(v4 + 800), v5);
  v8 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
LABEL_7:
  if ( v7
    || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 800) + 136LL))(
         *(_QWORD *)(*a1 + 800),
         v31)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 800) + 168LL))(
         *(_QWORD *)(*a1 + 800),
         v31) )
  {
    return 1;
  }
  v9 = *a1;
  v33 = 0LL;
  v10 = 0LL;
  v32 = 0LL;
  v11 = *(_QWORD *)(v9 + 808);
  if ( !v11 )
  {
LABEL_13:
    if ( v10 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v12 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_19;
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)v11 + 48LL))(*(_QWORD *)(v9 + 808), v31, &v33) < 0
    || (v13 = v33,
        v14 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 264LL),
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v32),
        v14(v13, &v32) < 0) )
  {
    v10 = v32;
    goto LABEL_13;
  }
  v15 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v32 + 24LL))(v32) == 6;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
  if ( v15 )
    return 1;
LABEL_19:
  v16 = *a1;
  v17 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 8; ++i )
    v17 = 0x100000001B3LL * (*((unsigned __int8 *)&v31 + i) ^ v17);
  v19 = (HIDWORD(v17) ^ v17) & *(_QWORD *)(v16 + 696);
  if ( *(_QWORD *)(v16 + 704) <= v19 )
    v19 += -1LL - (*(_QWORD *)(v16 + 696) >> 1);
  v20 = 2 * v19;
  v21 = *(_QWORD *)(v16 + 672);
  v22 = *(_QWORD **)(v21 + 8 * v20);
  v23 = *(_QWORD **)(v16 + 656);
  while ( 1 )
  {
    v24 = *(_QWORD **)(v21 + 8 * v20) == v23 ? *(_QWORD **)(v16 + 656) : **(_QWORD ***)(v21 + 8 * v20 + 8);
    if ( v22 == v24 )
      break;
    if ( v22[2] == v31 )
      goto LABEL_28;
    v22 = (_QWORD *)*v22;
  }
  v22 = *(_QWORD **)(v16 + 656);
LABEL_28:
  if ( v22 != v23 )
  {
    v29[0] = a1[1];
    v29[1] = &v31;
    v29[2] = v16;
    CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e835db1da15a28494ad629f54f3b3745___(
      v16,
      a1[2],
      v31,
      *(_QWORD *)a1[3],
      v29);
    return 1;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v16 + 800) + 64LL))(
          *(_QWORD *)(v16 + 800),
          v31)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 800) + 144LL))(
         *(_QWORD *)(*a1 + 800),
         v31) )
  {
    return 1;
  }
  v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*a1 + 800) + 112LL))(
          *(_QWORD *)(*a1 + 800),
          v31,
          0LL);
  v32 = v26;
  if ( !v26 )
    return 1;
  v27 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](a1[1], &v32);
  v28 = v27;
  if ( !*(_DWORD *)(v27 + 16) )
  {
    if ( *(_QWORD *)v27 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 800) + 32LL))(
              *(_QWORD *)(*a1 + 800),
              v31) )
        *(_DWORD *)(v28 + 16) = 2;
    }
    else
    {
      *(_QWORD *)v27 = v31;
    }
    return 1;
  }
  return 1;
}
