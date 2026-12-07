/*
 * XREFs of ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Lock@CUserAssist@@AEAAJH@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 */

__int64 __fastcall CUserAssist::RegisterNotify(
        CUserAssist *this,
        int (__high *a2)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT),
        void *a3,
        int a4)
{
  signed int v8; // ebx
  struct _DSA *v9; // rax
  int v11; // edi
  void **ItemPtr; // rax
  _QWORD pitem[2]; // [rsp+20h] [rbp-48h] BYREF

  v8 = CUserAssist::_Lock((HANDLE *)this, 1);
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
        {
          v8 = 0;
        }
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
