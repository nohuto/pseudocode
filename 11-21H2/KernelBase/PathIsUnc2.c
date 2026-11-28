/*
 * XREFs of PathIsUnc2 @ 0x18003BD30
 * Callers:
 *     PathCchIsRoot @ 0x18003A640 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x18003BC10 (PathCchSkipRoot.c)
 *     PathIsUNCW @ 0x18003BD10 (PathIsUNCW.c)
 *     PathIsUNCServerShareW @ 0x18007E260 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18007E4B0 (PathIsUNCServerW.c)
 *     PathIsUNCEx @ 0x1800858E0 (PathIsUNCEx.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18003BE34 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall PathIsUnc2(unsigned __int16 *a1, _QWORD *a2, unsigned __int8 (__fastcall *a3)(_QWORD))
{
  unsigned int v3; // edi
  int v8; // r11d
  const wchar_t *v9; // r9
  unsigned __int16 *v10; // r10
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  bool IsVolumeGUIDWorker; // al
  __int64 v16; // rax

  v3 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( a3(*a1) && a3(a1[1]) )
  {
    if ( a1[2] != 63 )
    {
      IsVolumeGUIDWorker = PathIsVolumeGUIDWorker(a1);
      v3 = !IsVolumeGUIDWorker;
      v16 = 2LL * !IsVolumeGUIDWorker;
      if ( !v3 )
        return v3;
      goto LABEL_18;
    }
    v8 = 5;
    v9 = L"\\UNC\\";
    v10 = a1 + 3;
    do
    {
      v11 = *v10++;
      v12 = v11 + 32;
      if ( (unsigned int)(v11 - 65) > 0x19 )
        v12 = v11;
      v13 = *v9++;
      v14 = v13 + 32;
      if ( (unsigned int)(v13 - 65) > 0x19 )
        v14 = v13;
      --v8;
    }
    while ( v8 && v12 && v12 == v14 );
    if ( v12 == v14 )
    {
      v16 = 8LL;
      v3 = 1;
LABEL_18:
      if ( a2 )
        *a2 = &a1[v16];
    }
  }
  return v3;
}
