/*
 * XREFs of ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1800E7CD0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     ?_Lock@CUserAssist@@AEAAJH@Z @ 0x1800E7D9C (-_Lock@CUserAssist@@AEAAJH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CUserAssist::RegisterNotify(
        CUserAssist *this,
        int (__high *a2)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT),
        void *a3,
        int a4)
{
  int v8; // ebx
  struct _DSA *v9; // rax
  int v11; // edi
  void **ItemPtr; // rax
  _QWORD pitem[2]; // [rsp+20h] [rbp-48h] BYREF

  v8 = CUserAssist::_Lock(this, 1);
  if ( v8 >= 0 )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 4);
    if ( v9 || (v9 = DSA_Create(16, 4), (*((_QWORD *)this + 4) = v9) != 0LL) )
    {
      if ( a4 )
      {
        pitem[0] = a2;
        pitem[1] = a3;
        v8 = -2147024882;
        if ( DSA_InsertItem(v9, 0x7FFFFFFF, pitem) >= 0 )
          v8 = 0;
      }
      else
      {
        v8 = -2147024894;
        v11 = *(_DWORD *)v9;
        while ( --v11 >= 0 )
        {
          ItemPtr = (void **)DSA_GetItemPtr(*((HDSA *)this + 4), v11);
          if ( ItemPtr && *ItemPtr == a2 && ItemPtr[1] == a3 )
          {
            *ItemPtr = 0LL;
            DSA_DeleteItem(*((HDSA *)this + 4), v11);
            v8 = 0;
            break;
          }
        }
      }
    }
    else
    {
      v8 = -2147024882;
    }
    ReleaseMutex(*((HANDLE *)this + 3));
  }
  return (unsigned int)v8;
}
