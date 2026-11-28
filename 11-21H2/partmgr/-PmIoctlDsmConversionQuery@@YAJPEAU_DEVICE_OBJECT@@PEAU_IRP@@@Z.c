/*
 * XREFs of ?PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001EE3C
 * Callers:
 *     PmIoctlDsm @ 0x1C001DF1C (PmIoctlDsm.c)
 * Callees:
 *     memset @ 0x1C000BC00 (memset.c)
 */

__int64 __fastcall PmIoctlDsmConversionQuery(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _DWORD *v2; // rsi
  unsigned int v3; // ebx
  __int64 v4; // rbp
  __int128 v6; // xmm6
  size_t v7; // r13
  __int64 v8; // rdi
  char v9; // al
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rdi
  char v13; // al

  v2 = (_DWORD *)*((_QWORD *)a2 + 3);
  v3 = 0;
  v4 = *((_QWORD *)a1 + 8);
  v6 = 0LL;
  v7 = *(unsigned int *)(*((_QWORD *)a2 + 23) + 8LL);
  if ( (v2[6] & 0xFFFFFFF0) == 0x10 )
  {
    v8 = (unsigned int)v2[5];
    KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
    v9 = 0;
    v10 = *(_QWORD **)(v4 + 896);
    v11 = 0LL;
    if ( v10 != (_QWORD *)(v4 + 896) )
    {
      while ( 1 )
      {
        v11 = (unsigned __int64)(v10 - 18);
        if ( v10[4] == *(_QWORD *)((char *)v2 + v8) && *(_QWORD *)(v11 + 184) == *(_QWORD *)((char *)v2 + v8 + 8) )
          break;
        v10 = (_QWORD *)*v10;
        if ( v10 == (_QWORD *)(v4 + 896) )
        {
          v12 = 0LL;
          goto LABEL_8;
        }
      }
      v9 = 1;
    }
    v13 = -v9;
    v12 = v11 & -(__int64)(v13 != 0);
    if ( v12 )
      v6 = *(_OWORD *)((v11 & -(__int64)(v13 != 0)) + 0x40);
LABEL_8:
    KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
    if ( v12 )
    {
      memset(v2, 0, v7);
      v2[1] = -2147483620;
      *v2 = 36;
      v2[7] = 36;
      v2[8] = v7 - 36;
      v2[2] = 0;
      v2[9] = 20;
      *(_OWORD *)(v2 + 10) = v6;
      *((_QWORD *)a2 + 7) = 56LL;
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
