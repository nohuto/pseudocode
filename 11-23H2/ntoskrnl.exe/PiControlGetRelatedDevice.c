/*
 * XREFs of PiControlGetRelatedDevice
 * Callers:
 *     <none>
 * Callees:
 *     PiControlAllocateBufferForUserModeCaller
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 *     PiGetRelatedDevice
 */

__int64 __fastcall PiControlGetRelatedDevice(__int64 a1, __int16 *a2, __int64 a3, char a4)
{
  __int16 v4; // cx
  unsigned int *v7; // rbx
  __int64 v8; // r9
  unsigned int v9; // edx
  int UserModeCallersCopy; // esi
  int v11; // eax
  char *v13; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+28h] BYREF

  v4 = *a2;
  v14 = 0LL;
  WORD1(v14) = v4;
  LOWORD(v14) = v4;
  if ( (unsigned __int16)(v4 - 1) > 0x18Fu || (v4 & 1) != 0 )
  {
    return 3221225485LL;
  }
  v13 = 0LL;
  v7 = (unsigned int *)(a2 + 16);
  *((_QWORD *)&v14 + 1) = 0LL;
  v8 = *((_QWORD *)a2 + 3);
  if ( v8 && *v7 )
  {
    v9 = 2 * *v7;
  }
  else
  {
    v9 = 0;
  }
  v15 = v9;
  UserModeCallersCopy = PiControlAllocateBufferForUserModeCaller(&v13, v9, a4, v8);
  if ( UserModeCallersCopy >= 0 )
  {
    UserModeCallersCopy = PiControlMakeUserModeCallersCopy(
                            (void **)&v14 + 1,
                            *((char **)a2 + 1),
                            (unsigned __int16)v14,
                            2u,
                            a4,
                            1);
    if ( UserModeCallersCopy >= 0 )
    {
      UserModeCallersCopy = PiGetRelatedDevice((__int64)&v14, v13, &v15, *((_DWORD *)a2 + 4));
      if ( v13 )
      {
        v11 = PiControlMakeUserModeCallersCopy((void **)a2 + 3, v13, 2 * *v7, 2u, a4, 0);
        if ( v11 < 0 )
        {
          UserModeCallersCopy = v11;
        }
      }
      *v7 = v15 >> 1;
    }
  }
  PiControlFreeUserModeCallersBuffer(a4, *((void **)&v14 + 1));
  PiControlFreeUserModeCallersBuffer(a4, v13);
  return (unsigned int)UserModeCallersCopy;
}
