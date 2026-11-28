/*
 * XREFs of ?GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1800D60C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

__int64 __fastcall CZOrderManager::GetWindowAbove(CZOrderManager *this, HWND a2, HWND *a3)
{
  __int64 v4; // rdi
  int v7; // esi
  int i; // ebx
  int v9; // ebx
  __int64 result; // rax
  HWND v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
    v7 = *(_DWORD *)v4;
  else
    v7 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= v7 )
      return 2147942487LL;
    v11 = 0LL;
    if ( v4 )
    {
      if ( i >= 0 && i < *(_DWORD *)v4 )
      {
        memcpy_0(
          &v11,
          (const void *)(*(_QWORD *)(v4 + 8) + (unsigned int)(i * *(_DWORD *)(v4 + 20))),
          *(unsigned int *)(v4 + 20));
        if ( v11 == a2 )
          break;
      }
    }
  }
  if ( !i )
  {
    *a3 = (HWND)*((_QWORD *)this + 3);
    return 0LL;
  }
  v9 = i - 1;
  result = 0LL;
  if ( v9 >= 0 && v9 < *(_DWORD *)v4 )
  {
    memcpy_0(
      a3,
      (const void *)(*(_QWORD *)(v4 + 8) + (unsigned int)(v9 * *(_DWORD *)(v4 + 20))),
      *(unsigned int *)(v4 + 20));
    return 0LL;
  }
  return result;
}
