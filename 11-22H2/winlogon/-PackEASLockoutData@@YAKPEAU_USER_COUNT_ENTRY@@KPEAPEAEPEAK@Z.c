/*
 * XREFs of ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x1400AE37C
 * Callers:
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400AE494 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 */

__int64 __fastcall PackEASLockoutData(
        struct _USER_COUNT_ENTRY *a1,
        unsigned int a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 v5; // r15
  unsigned int v8; // esi
  unsigned int v9; // ebp
  struct _USER_COUNT_ENTRY *v10; // rbx
  DWORD v11; // ecx
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v13; // rbp
  PSID *v14; // r14
  DWORD v15; // r13d
  int v16; // ecx
  __int64 v17; // rax
  DWORD v18; // r13d
  DWORD LengthSid; // ebx

  v4 = 0;
  v5 = a2;
  *a3 = 0LL;
  *a4 = 0;
  v8 = 0;
  v9 = 0;
  if ( a2 )
  {
    v10 = a1;
    do
    {
      if ( *(_DWORD *)v10 )
      {
        v11 = GetLengthSid(*((PSID *)v10 + 1)) + v8 + 4;
        if ( v11 < v8 )
          return 534;
        v8 = v11;
      }
      ++v9;
      v10 = (struct _USER_COUNT_ENTRY *)((char *)v10 + 16);
    }
    while ( v9 < (unsigned int)v5 );
    if ( v8 )
    {
      ProcessHeap = GetProcessHeap();
      v13 = (unsigned __int8 *)HeapAlloc(ProcessHeap, 8u, v8);
      if ( v13 )
      {
        v14 = (PSID *)((char *)a1 + 8);
        v15 = 0;
        do
        {
          v16 = *((_DWORD *)v14 - 2);
          if ( v16 )
          {
            v17 = v15;
            v18 = v15 + 4;
            *(_DWORD *)&v13[v17] = v16;
            LengthSid = GetLengthSid(*v14);
            memcpy_0(&v13[v18], *v14, LengthSid);
            v15 = LengthSid + v18;
          }
          v14 += 2;
          --v5;
        }
        while ( v5 );
        *a4 = v8;
        *a3 = v13;
      }
      else
      {
        return 14;
      }
    }
  }
  return v4;
}
