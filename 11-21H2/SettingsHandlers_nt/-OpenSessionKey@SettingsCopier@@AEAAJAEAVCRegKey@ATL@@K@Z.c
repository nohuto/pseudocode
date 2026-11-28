/*
 * XREFs of ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x1801FF428
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801FF350 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800165E0 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1801FF88C (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SettingsCopier::OpenSessionKey(SettingsCopier *this, HKEY *a2, unsigned int a3)
{
  unsigned __int16 *v4; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // r10
  __int64 v7; // rdx
  SettingsCopier *v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  size_t v11; // rcx
  wchar_t *v12; // rax
  WCHAR *v13; // rbx
  unsigned __int16 *v14; // r9
  LSTATUS v15; // eax
  _QWORD *v16; // rdx
  _QWORD *v17; // rdx
  _QWORD *v19; // rdx
  struct _SECURITY_ATTRIBUTES *v20; // [rsp+30h] [rbp-28h]
  SettingsCopier *v21; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v22; // [rsp+70h] [rbp+18h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+20h] BYREF

  v22 = a3;
  v21 = this;
  CATUtils::SessionKeyString(&v21);
  v4 = SettingsCopier::_ATSessionConfigKeyString;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = (0x7FFFFFFF - v5) & -(__int64)(v5 != 0);
  if ( !v5 || !v21 )
    goto LABEL_30;
  v7 = 0x7FFFFFFFLL;
  v8 = v21;
  do
  {
    if ( !*(_WORD *)v8 )
      break;
    v8 = (SettingsCopier *)((char *)v8 + 2);
    --v7;
  }
  while ( v7 );
  v9 = (0x7FFFFFFF - v7) & -(__int64)(v7 != 0);
  if ( !v7 || (v10 = v6 + v9, v6 + v9 < v6) )
  {
LABEL_30:
    v16 = (_QWORD *)((char *)v21 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 - 2, 0xFFFFFFFF) <= 1 )
LABEL_31:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 8LL))(*v16);
    return 2147500037LL;
  }
  if ( v10 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v10 < 2 )
    {
LABEL_27:
      free(0LL);
      v19 = (_QWORD *)((char *)v21 - 24);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 - 2, 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 8LL))(*v19);
      return 2147942414LL;
    }
    v11 = 2 * v10;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (wchar_t *)malloc(v11);
  v13 = (WCHAR *)v12;
  if ( !v12 )
    goto LABEL_27;
  if ( (int)StringCchPrintfW(v12, v10, SettingsCopier::_ATSessionConfigKeyString, v21) < 0 )
    goto LABEL_22;
  phkResult = 0LL;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v13, 0, 0x2001Fu, &phkResult) )
    goto LABEL_35;
  v15 = 0;
  if ( *a2 )
    v15 = RegCloseKey(*a2);
  *a2 = phkResult;
  if ( v15 )
  {
LABEL_35:
    if ( (unsigned int)ATL::CRegKey::Create(a2, HKEY_LOCAL_MACHINE, v13, v14, 1u, 0x2001Fu, v20, &v22) )
    {
LABEL_22:
      free(v13);
      v16 = (_QWORD *)((char *)v21 - 24);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 - 2, 0xFFFFFFFF) <= 1 )
        goto LABEL_31;
      return 2147500037LL;
    }
  }
  free(v13);
  v17 = (_QWORD *)((char *)v21 - 24);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 - 2, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 8LL))(*v17);
  return 0LL;
}
