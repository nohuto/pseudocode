/*
 * XREFs of ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x18008D3B0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180051710 (DSA_GetItem.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CZOrderManager::ForwardMessage(CZOrderManager *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  UINT v5; // edi
  int Error; // ebp
  __int64 v11; // rcx
  struct _DSA *v12; // rbx
  int v14; // r14d
  int i; // esi
  HWND pitem; // [rsp+20h] [rbp-78h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-70h] BYREF
  int v18; // [rsp+30h] [rbp-68h]
  int v19; // [rsp+34h] [rbp-64h]
  __int64 v20; // [rsp+38h] [rbp-60h]
  __int64 v21; // [rsp+40h] [rbp-58h]
  __int128 v22; // [rsp+48h] [rbp-50h]

  v5 = CZOrderManager::s_uForwardMessage;
  Error = 0;
  if ( !CZOrderManager::s_uForwardMessage )
  {
    CZOrderManager::s_uForwardMessage = RegisterWindowMessageW(L"ForwardMessage");
    v5 = CZOrderManager::s_uForwardMessage;
    if ( !CZOrderManager::s_uForwardMessage )
    {
      Error = ResultFromKnownLastError(v11);
      if ( Error < 0 )
        return (unsigned int)Error;
      v5 = CZOrderManager::s_uForwardMessage;
    }
  }
  v19 = 0;
  v18 = a3;
  v12 = (struct _DSA *)*((_QWORD *)this + 2);
  lParam = (LPARAM)a2;
  v20 = a4;
  v21 = a5;
  v22 = 0LL;
  if ( v12 )
  {
    v14 = *(_DWORD *)v12;
    for ( i = 0; i < v14; ++i )
    {
      pitem = 0LL;
      if ( DSA_GetItem(v12, i, &pitem) && pitem != a2 )
      {
        SendMessageW(pitem, v5, 0LL, (LPARAM)&lParam);
        v12 = (struct _DSA *)*((_QWORD *)this + 2);
        v5 = CZOrderManager::s_uForwardMessage;
      }
    }
  }
  return (unsigned int)Error;
}
