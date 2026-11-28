/*
 * XREFs of ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x1800AD010
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180051920 (DSA_GetItem.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CZOrderManager::ForwardMessage(CZOrderManager *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  UINT v5; // edi
  signed int Error; // ebp
  struct _DSA *v11; // rbx
  int v13; // r14d
  int i; // esi
  HWND pitem; // [rsp+20h] [rbp-78h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-70h] BYREF
  int v17; // [rsp+30h] [rbp-68h]
  int v18; // [rsp+34h] [rbp-64h]
  __int64 v19; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int128 v21; // [rsp+48h] [rbp-50h]

  v5 = CZOrderManager::s_uForwardMessage;
  Error = 0;
  if ( !CZOrderManager::s_uForwardMessage )
  {
    CZOrderManager::s_uForwardMessage = RegisterWindowMessageW(L"ForwardMessage");
    v5 = CZOrderManager::s_uForwardMessage;
    if ( !CZOrderManager::s_uForwardMessage )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
      v5 = CZOrderManager::s_uForwardMessage;
    }
  }
  v18 = 0;
  v17 = a3;
  v11 = (struct _DSA *)*((_QWORD *)this + 2);
  lParam = (LPARAM)a2;
  v19 = a4;
  v20 = a5;
  v21 = 0LL;
  if ( v11 )
  {
    v13 = *(_DWORD *)v11;
    for ( i = 0; i < v13; ++i )
    {
      pitem = 0LL;
      if ( DSA_GetItem(v11, i, &pitem) && pitem != a2 )
      {
        SendMessageW(pitem, v5, 0LL, (LPARAM)&lParam);
        v11 = (struct _DSA *)*((_QWORD *)this + 2);
        v5 = CZOrderManager::s_uForwardMessage;
      }
    }
  }
  return (unsigned int)Error;
}
