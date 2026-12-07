/*
 * XREFs of ?MultiUserGreCleanupDrivers@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?InitializeClientReferenceCount@PDEV@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     ldevUnloadImage
 */

void __fastcall MultiUserGreCleanupDrivers(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdi
  struct PDEV *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 DxgkWin32kInterface; // rax
  __int64 v8; // rdx
  char *v9; // [rsp+30h] [rbp+8h]
  struct PDEV *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  while ( 1 )
  {
    v3 = *(struct PDEV **)(v2 + 6080);
    if ( !v3 )
    {
      break;
    }
    PDEV::InitializeClientReferenceCount(*(PDEV **)(v2 + 6080));
    *((_DWORD *)v3 + 3) = 1;
    v10 = v3;
    PDEVOBJ::vUnreferencePdev(&v10);
  }
  v4 = *(_QWORD *)(SGDGetSessionState(v1) + 24);
  v5 = *(_QWORD *)(v4 + 1344);
  if ( v5 )
  {
    do
    {
      v6 = *(_QWORD *)(v5 + 128);
      if ( (*(_DWORD *)(v5 + 160) & 0x4000000) != 0 && *(_QWORD *)(v5 + 272) )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v4);
        LOBYTE(v8) = 1;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(DxgkWin32kInterface + 400))(
          *(_QWORD *)(v5 + 272),
          v8,
          *(_QWORD *)(v5 + 280));
      }
      v5 = v6;
    }
    while ( v6 );
  }
  DxDdCleanupDxGraphics();
  while ( 1 )
  {
    v9 = *(char **)(v2 + 1888);
    if ( !v9 )
    {
      break;
    }
    *((_DWORD *)v9 + 7) = 1;
    ldevUnloadImage(v9);
  }
}
