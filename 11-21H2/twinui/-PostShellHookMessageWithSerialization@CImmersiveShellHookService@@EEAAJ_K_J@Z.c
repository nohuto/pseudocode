/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x1800494F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        CImmersiveShellHookService *this,
        WPARAM a2,
        LPARAM a3)
{
  WPARAM *v4; // rdx
  __int64 v5; // rbx
  WPARAM *p_wParam; // r11
  __int64 v7; // r10
  __int64 v8; // rcx
  WPARAM wParam; // [rsp+38h] [rbp+10h] BYREF

  wParam = a2;
  if ( !*((_QWORD *)this + 31) )
  {
    (*(void (__fastcall **)(CImmersiveShellHookService *))(*(_QWORD *)this + 40LL))(this);
    return 0LL;
  }
  v4 = (WPARAM *)&unk_1804937B0;
  v5 = 0LL;
  p_wParam = &wParam;
  v7 = 0LL;
  v8 = 0LL;
  while ( (unsigned __int64)(v8 >> 3) < 0x2E )
  {
    if ( *v4 == *p_wParam )
    {
      v5 |= 1LL << (v8 >> 3);
      ++v4;
      v8 += 8LL;
LABEL_12:
      ++p_wParam;
      v7 += 8LL;
      goto LABEL_7;
    }
    if ( *v4 >= *p_wParam )
      goto LABEL_12;
    ++v4;
    v8 += 8LL;
LABEL_7:
    if ( (unsigned int)(v7 >> 3) )
      break;
  }
  if ( (*((_QWORD *)this + 27) & v5) != 0 )
    PostMessageW(*((HWND *)this + 31), *((_DWORD *)this + 52), wParam, a3);
  return 0LL;
}
