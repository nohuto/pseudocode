/*
 * XREFs of ValidatePointerOffset
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall ValidatePointerOffset(__int64 a1, unsigned __int16 *a2, unsigned __int64 a3, unsigned int *a4)
{
  int v4; // r15d
  unsigned int v5; // ebp
  unsigned __int64 v6; // rbx
  int v9; // edi
  __int64 v10; // rax
  _DWORD *v11; // rax
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // r8d
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+38h] [rbp-50h]
  __int64 v21; // [rsp+40h] [rbp-48h]
  __int64 v22; // [rsp+48h] [rbp-40h]
  __int64 v23; // [rsp+50h] [rbp-38h]
  __int64 v24; // [rsp+58h] [rbp-30h]
  int v25; // [rsp+94h] [rbp+Ch]
  int v26; // [rsp+A4h] [rbp+1Ch]

  v26 = HIDWORD(a3);
  v25 = HIDWORD(a1);
  v4 = a3;
  v5 = 0;
  v6 = a3;
  *(_QWORD *)a4 = a3;
  v9 = a1;
  if ( a3 )
  {
    v10 = HMValidateHandleNoSecure(*((_QWORD *)a2 + 3), 19);
    if ( v10 )
    {
      v11 = *(_DWORD **)(v10 + 472);
      v12 = v9 + v4;
      v13 = v25 + v26;
      if ( v9 + v4 >= v11[40] )
      {
        v14 = v11[42];
        if ( v12 >= v14 )
        {
          v12 = v14 - 1;
        }
      }
      else
      {
        v12 = v11[40];
      }
      if ( v13 >= v11[41] )
      {
        v15 = v11[43];
        if ( v13 >= v15 )
        {
          v13 = v15 - 1;
        }
      }
      else
      {
        v13 = v11[41];
      }
      v6 = __PAIR64__(v13 - v25, v12 - v9);
    }
    *(_QWORD *)a4 = v6;
    v5 = 1;
  }
  if ( (unsigned int)TouchTargetingEnabledForInput(*((_QWORD *)a2 + 5), (__int64)(a2 + 4)) )
  {
    EtwTraceTouchTargetingOffset(*a4, a4[1], *((unsigned int *)a2 + 3), *a2);
    LODWORD(v24) = *((_DWORD *)a2 + 36);
    LODWORD(v23) = *((_DWORD *)a2 + 31);
    LODWORD(v22) = *((_DWORD *)a2 + 29);
    LODWORD(v21) = *((_DWORD *)a2 + 30);
    LODWORD(v20) = *((_DWORD *)a2 + 28);
    LODWORD(v19) = *((_DWORD *)a2 + 11);
    LODWORD(v18) = *((_DWORD *)a2 + 10);
    LODWORD(v17) = *((_DWORD *)a2 + 27);
    EtwTraceTouchTargetingPointerEvent(
      *((unsigned int *)a2 + 3),
      *a2,
      *((unsigned int *)a2 + 2),
      *((unsigned int *)a2 + 5),
      v17,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24);
  }
  return v5;
}
