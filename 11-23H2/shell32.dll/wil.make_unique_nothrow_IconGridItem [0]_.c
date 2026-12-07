/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     memset_0
 */

_QWORD *__fastcall wil::make_unique_nothrow<IconGridItem [0]>(_QWORD *a1, unsigned __int64 a2)
{
  char *v2; // rdi
  __int64 v5; // rsi
  bool v6; // cf
  SIZE_T v7; // rsi
  char *v8; // rax
  char *v9; // r14
  _QWORD *result; // rax

  v2 = 0LL;
  v5 = 32 * a2;
  if ( !is_mul_ok(a2, 0x20uLL) )
  {
    v5 = -1LL;
  }
  v6 = __CFADD__(v5, 8LL);
  v7 = v5 + 8;
  if ( v6 )
  {
    v7 = -1LL;
  }
  v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, v7);
    *(_QWORD *)v9 = a2;
    v2 = v9 + 8;
    `eh vector constructor iterator'(v9 + 8, 32LL, a2, (void (*)(void *))IconGridItem::IconGridItem);
  }
  result = a1;
  *a1 = v2;
  return result;
}
