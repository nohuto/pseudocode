/*
 * XREFs of sub_18012E294 @ 0x18012E294
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     sub_18004FF9C @ 0x18004FF9C (sub_18004FF9C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18012CF14 @ 0x18012CF14 (sub_18012CF14.c)
 */

void __fastcall sub_18012E294(
        void *a1,
        __int64 a2,
        int a3,
        void *a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        int *a8,
        _DWORD *a9,
        GUID *a10)
{
  int v11; // edi
  int v12; // r14d
  int v13; // eax
  int EnterpriseActionForCopy; // eax
  int v15; // ecx
  int v16; // ebx
  __int64 v17; // rcx
  int v18; // [rsp+50h] [rbp-118h] BYREF
  int v19; // [rsp+54h] [rbp-114h] BYREF
  int v20; // [rsp+58h] [rbp-110h] BYREF
  int v21; // [rsp+5Ch] [rbp-10Ch]
  int v22; // [rsp+60h] [rbp-108h]
  int v23; // [rsp+64h] [rbp-104h]
  _DWORD *v24; // [rsp+68h] [rbp-100h]
  __int64 v25; // [rsp+70h] [rbp-F8h] BYREF
  void *v26; // [rsp+78h] [rbp-F0h]
  __int64 v27; // [rsp+80h] [rbp-E8h]
  __int64 v28; // [rsp+88h] [rbp-E0h]
  GUID *v29; // [rsp+90h] [rbp-D8h]
  _QWORD ProcessInformation[8]; // [rsp+A0h] [rbp-C8h] BYREF
  char v31[32]; // [rsp+E0h] [rbp-88h] BYREF
  int *v32; // [rsp+100h] [rbp-68h]
  int v33; // [rsp+108h] [rbp-60h]
  int v34; // [rsp+10Ch] [rbp-5Ch]
  int *v35; // [rsp+110h] [rbp-58h]
  int v36; // [rsp+118h] [rbp-50h]
  int v37; // [rsp+11Ch] [rbp-4Ch]

  v26 = a4;
  v23 = a3;
  v28 = a2;
  v27 = a5;
  v24 = a9;
  v29 = a10;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  v18 = 0;
  v25 = 0LL;
  v11 = -2147467263;
  v21 = -2147467263;
  v12 = 0;
  v22 = 0;
  *a7 = 0LL;
  *a8 = 0;
  *v24 = 0;
  ProcessInformation[0] = 64LL;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasicInformation, ProcessInformation, 0x40u, 0LL) < 0
    || (ProcessInformation[7] & 1) == 0 )
  {
    v12 = sub_18004FF9C(v26);
    v22 = v12;
    v13 = sub_18004FF9C(a1);
    EnterpriseActionForCopy = GetEnterpriseActionForCopy(a1, v26, v28, v27, v23, v13, v12, &v25, &v18);
    v11 = EnterpriseActionForCopy;
    v21 = EnterpriseActionForCopy;
    if ( EnterpriseActionForCopy == -2147467263 )
    {
      v15 = 0;
      v18 = 0;
    }
    else
    {
      v16 = a6 & 0x400000;
      if ( EnterpriseActionForCopy >= 0 )
      {
        v15 = v18;
      }
      else
      {
        v15 = v16 == 0 ? 2 : 0;
        v18 = v15;
      }
      if ( v15 == 2 && v16 )
      {
        v15 = v12 != 0 ? 1 : 3;
        v18 = v15;
        *v24 = 1;
      }
    }
    *a8 = v15;
    *a7 = v25;
  }
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147467263 )
  {
    if ( a10 && !a10[2].Data1 )
      sub_18012CF14(a10);
    if ( (unsigned int)dword_180380190 > 5 )
    {
      if ( sub_18000AE20((__int64)&dword_180380190, 0x400000000000LL) )
      {
        v19 = v11;
        v32 = &v19;
        v33 = 4;
        v34 = 0;
        v20 = v12;
        v35 = &v20;
        v36 = 4;
        v37 = 0;
        sub_180018604(v17, (unsigned __int8 *)dword_180343F72, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v31);
      }
    }
  }
}
