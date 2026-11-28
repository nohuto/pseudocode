/*
 * XREFs of ?_ShellImageListTerm@@YAX_N@Z @ 0x1802BF368
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1800CE330 (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x1800CE3D0 (--$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z.c)
 *     IconCacheDestroy @ 0x1800CE45C (IconCacheDestroy.c)
 */

void __fastcall _ShellImageListTerm()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  IconCacheDestroy();
  v1 = 0LL;
  v2 = 0LL;
  v3 = 6LL;
  do
  {
    if ( *(_QWORD *)(v1 + Global_WindowsStorage_Untyped_rgshil(v0)) )
    {
      v4 = Global_WindowsStorage_Untyped_rgshil(v0);
      IUnknown_SetKeepAlive(*(struct IUnknown **)(v1 + v4), 0);
      v6 = Global_WindowsStorage_Untyped_rgshil(v5);
      SafeRelease<IImageList2>((__int64 *)(v2 + v6));
    }
    v2 += 8LL;
    v1 += 8LL;
    --v3;
  }
  while ( v3 );
}
