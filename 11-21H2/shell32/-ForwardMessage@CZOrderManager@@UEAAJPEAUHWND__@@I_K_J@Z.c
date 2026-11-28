/*
 * XREFs of ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x1800DB7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ZOrderManager_GetForwardedMessage@@YAJPEAI@Z @ 0x1800DB88C (-ZOrderManager_GetForwardedMessage@@YAJPEAI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

__int64 __fastcall CZOrderManager::ForwardMessage(CZOrderManager *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  int ForwardedMessage; // ebp
  int *v10; // rax
  int v11; // edi
  int i; // ebx
  __int64 v13; // rcx
  HWND hWnd; // [rsp+20h] [rbp-68h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-60h] BYREF
  int v17; // [rsp+30h] [rbp-58h]
  int v18; // [rsp+34h] [rbp-54h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  __int64 v20; // [rsp+40h] [rbp-48h]
  __int128 v21; // [rsp+48h] [rbp-40h]

  ForwardedMessage = ZOrderManager_GetForwardedMessage((unsigned int *)&hWnd);
  if ( ForwardedMessage >= 0 )
  {
    v18 = 0;
    v10 = (int *)*((_QWORD *)this + 2);
    lParam = (LPARAM)a2;
    v17 = a3;
    v19 = a4;
    v20 = a5;
    v21 = 0LL;
    if ( v10 )
    {
      v11 = *v10;
      for ( i = 0; i < v11; ++i )
      {
        hWnd = 0LL;
        v13 = *((_QWORD *)this + 2);
        if ( v13 )
        {
          if ( i < *(_DWORD *)v13 )
          {
            memcpy_0(
              &hWnd,
              (const void *)(*(_QWORD *)(v13 + 8) + (unsigned int)(i * *(_DWORD *)(v13 + 20))),
              *(unsigned int *)(v13 + 20));
            if ( hWnd != a2 )
              SendMessageW(hWnd, CZOrderManager::s_uForwardMessage, 0LL, (LPARAM)&lParam);
          }
        }
      }
    }
  }
  return (unsigned int)ForwardedMessage;
}
