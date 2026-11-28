/*
 * XREFs of ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180665328
 * Callers:
 *     DPA_LoadStream @ 0x18068AE0C (DPA_LoadStream.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x1800600B0 (IDListContainerIsConsistent.c)
 *     ILClone @ 0x1800933E0 (ILClone.c)
 *     ILCloneFirst @ 0x1800CC590 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ILCreate @ 0x180643874 (ILCreate.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x180665148 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 */

__int64 __fastcall OrderItem_LoadFromStream(struct _DPASTREAMINFO *a1, struct IStream *a2, void *a3)
{
  HRESULT v5; // ebx
  ULONG v6; // ebp
  struct _ITEMID_CHILD *v7; // rax
  struct _ITEMID_CHILD *v8; // rsi
  __int64 v9; // rcx
  struct ORDERITEM *v10; // rax
  struct ORDERITEM *v11; // rdi
  __int64 v12; // r8
  char *v13; // rcx
  const ITEMIDLIST *v14; // rbx
  __int64 v15; // rax
  LPITEMIDLIST v16; // rbp
  _DWORD pv[2]; // [rsp+20h] [rbp-38h] BYREF

  v5 = IStream_Read(a2, pv, 8u);
  if ( v5 >= 0 )
  {
    if ( pv[0] <= 8u )
      return (unsigned int)-2147467259;
    v6 = pv[0] - 8;
    v7 = (struct _ITEMID_CHILD *)ILCreate((unsigned int)(pv[0] - 8));
    v8 = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    if ( IStream_Read(a2, v7, v6) < 0
      || v6 < 3
      || (v9 = *(unsigned __int16 *)v8, v9 + 2 > (unsigned __int64)v6)
      || *(_WORD *)((char *)v8 + v9) )
    {
      v5 = -2147467259;
    }
    else
    {
      v10 = OrderItem_Create(v8, pv[1]);
      v11 = v10;
      if ( v10 )
      {
        a1->pvItem = v10;
        v12 = (*(unsigned __int16 *)v8 + 3) & 0xFFFFFFFE;
        v13 = (char *)v8 + v12;
        if ( v6 >= (unsigned __int64)(v12 + 4) )
          *((_DWORD *)v10 + 4) = *(_DWORD *)((char *)v8 + v12);
        if ( v6 >= (unsigned __int64)(v12 + 10) )
        {
          v14 = (const ITEMIDLIST *)(v13 + 8);
          if ( v13 == (char *)-8LL || !*((_DWORD *)v13 + 1) )
          {
            if ( IDListContainerIsConsistent((LPCITEMIDLIST)(v13 + 8), v6 - v12 - 8) )
              *((_QWORD *)v11 + 5) = ILClone(v14);
          }
          else if ( !PathIsRelativeW((LPCWSTR)v13 + 4) )
          {
            *((_QWORD *)v11 + 3) = StrDupW(&v14->mkid.cb);
            v15 = -1LL;
            do
              ++v15;
            while ( *(&v14->mkid.cb + v15) );
            *((_DWORD *)v11 + 8) = *(_DWORD *)&v14->mkid.abID[2 * v15];
          }
        }
        v5 = -2147024882;
        v16 = ILCloneFirst(*(LPCITEMIDLIST *)v11);
        if ( v16 )
        {
          CoTaskMemFree(*(LPVOID *)v11);
          *(_QWORD *)v11 = v16;
          return 0;
        }
      }
      else
      {
        v5 = -2147024882;
      }
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)v5;
}
