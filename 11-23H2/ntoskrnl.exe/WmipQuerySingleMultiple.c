/*
 * XREFs of WmipQuerySingleMultiple
 * Callers:
 *     IoWMIQuerySingleInstanceMultiple
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     Feature_2528534843__private_IsEnabledDeviceUsage
 *     memmove
 *     memset
 *     WmipQuerySetExecuteSI
 */

__int64 __fastcall WmipQuerySingleMultiple(
        IRP *a1,
        KPROCESSOR_MODE a2,
        _DWORD *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        int *a9)
{
  int v10; // r14d
  __int64 v11; // r9
  SIZE_T v12; // rbx
  _WORD *Pool2; // rax
  _WORD *v14; // r12
  int v15; // eax
  unsigned __int64 v16; // rdi
  char v17; // r15
  unsigned int *v18; // r11
  _BYTE *v19; // r8
  unsigned int v20; // r10d
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rcx
  unsigned __int16 v24; // dx
  unsigned int v25; // r15d
  unsigned int *v26; // rbx
  void *v27; // rdx
  unsigned int v28; // eax
  int v29; // ebx
  unsigned int *v30; // rcx
  __int64 i; // rax
  unsigned int v32; // ebx
  int IsEnabledDeviceUsage; // eax
  int *v34; // rax
  char v36; // [rsp+40h] [rbp-348h]
  int v37; // [rsp+44h] [rbp-344h]
  unsigned __int16 v39; // [rsp+4Ah] [rbp-33Eh]
  unsigned int v40; // [rsp+4Ch] [rbp-33Ch] BYREF
  unsigned int v41; // [rsp+50h] [rbp-338h]
  int v42; // [rsp+54h] [rbp-334h]
  unsigned int *v43; // [rsp+58h] [rbp-330h]
  int v44; // [rsp+60h] [rbp-328h]
  int v45; // [rsp+64h] [rbp-324h]
  int v46; // [rsp+68h] [rbp-320h]
  int v47; // [rsp+6Ch] [rbp-31Ch]
  unsigned int *v48; // [rsp+70h] [rbp-318h]
  void *Src; // [rsp+78h] [rbp-310h]
  __int64 v50; // [rsp+80h] [rbp-308h]
  unsigned __int64 v51; // [rsp+88h] [rbp-300h]
  unsigned int v52; // [rsp+90h] [rbp-2F8h]
  int v53; // [rsp+94h] [rbp-2F4h]
  _BYTE *v54; // [rsp+98h] [rbp-2F0h]
  int *v55; // [rsp+A0h] [rbp-2E8h]
  __int128 v56; // [rsp+A8h] [rbp-2E0h]
  __int64 v57; // [rsp+B8h] [rbp-2D0h]
  PVOID Object; // [rsp+C0h] [rbp-2C8h]
  PVOID v59; // [rsp+C8h] [rbp-2C0h]
  int *v60; // [rsp+D0h] [rbp-2B8h]
  __int64 v61; // [rsp+D8h] [rbp-2B0h]
  IRP *v62; // [rsp+E0h] [rbp-2A8h]
  unsigned __int64 v63; // [rsp+E8h] [rbp-2A0h]
  _DWORD *v64; // [rsp+F0h] [rbp-298h]
  _BYTE P[592]; // [rsp+100h] [rbp-288h] BYREF

  v41 = a4;
  v62 = a1;
  v64 = a3;
  v52 = a6;
  v50 = a7;
  v61 = a8;
  v55 = a9;
  v60 = a9;
  v45 = 0;
  v56 = 0LL;
  memset(P, 0, 0x248uLL);
  Feature_2528534843__private_IsEnabledDeviceUsage();
  v10 = 0;
  v42 = 0;
  v11 = a7;
  if ( a7 )
  {
    v14 = 0LL;
    v59 = 0LL;
  }
  else
  {
    v12 = 24LL * a6;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'pimW');
    v14 = Pool2;
    v59 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, (const void *)(a5 + 8), v12);
    }
    else
    {
      v10 = -1073741670;
    }
    v11 = v50;
  }
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  v15 = 0;
  v37 = 0;
  v16 = 0LL;
  v51 = 0LL;
  v17 = 0;
  v36 = 0;
  v48 = 0LL;
  v18 = a3;
  v43 = a3;
  v19 = P;
  v54 = P;
  v20 = 580;
  v47 = 580;
  v21 = 0LL;
  Object = 0LL;
  while ( 1 )
  {
    v46 = v21;
    v63 = v16;
    v22 = v15;
    v53 = v15;
    if ( (unsigned int)v21 >= v52 )
    {
      break;
    }
    if ( v11 )
    {
      v56 = *(_OWORD *)(v61 + 16 * v21);
      Object = *(PVOID *)(v11 + 8 * v21);
      v57 = 0LL;
      Src = (void *)*((_QWORD *)&v56 + 1);
      v24 = v56;
    }
    else
    {
      v23 = 3 * v21;
      v24 = v14[4 * v23 + 4];
      LODWORD(v56) = *(_DWORD *)&v14[4 * v23 + 4];
      Src = *(void **)&v14[4 * v23 + 8];
      *((_QWORD *)&v56 + 1) = Src;
      v57 = *(_QWORD *)&v14[4 * v23];
    }
    v39 = v24;
    v25 = (v24 + 73) & 0xFFFFFFF8;
    if ( v36 || v41 < v25 )
    {
      if ( v25 > v20 )
      {
        if ( v19 != P )
        {
          ExFreePoolWithTag(v19, 0);
        }
        v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v25, 'pimW');
        v54 = v19;
        if ( !v19 )
        {
          v10 = -1073741670;
          v17 = v36;
          break;
        }
        v47 = v25;
      }
      v26 = (unsigned int *)v19;
      v44 = v25;
      v48 = 0LL;
      v36 = 1;
    }
    else
    {
      v26 = v18;
      v44 = v41;
    }
    memset(v26, 0, 0x40uLL);
    v26[11] = 2;
    *v26 = v25;
    *((_QWORD *)v26 + 2) = v57;
    v26[12] = 64;
    v26[14] = v25;
    *((_WORD *)v26 + 32) = v39;
    if ( a2 == 1 && v39 )
    {
      if ( (BYTE8(v56) & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v27 = Src;
      if ( (unsigned __int64)Src + v39 > 0x7FFFFFFF0000LL || (char *)Src + v39 < Src )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    else
    {
      v27 = Src;
    }
    memmove((char *)v26 + 66, v27, v39);
    v40 = *v26;
    if ( (int)WmipQuerySetExecuteSI(Object, v62, a2, 1u, (__int64)v26, v44, &v40) < 0
      || (v28 = v26[11], (v28 & 0x100) != 0) )
    {
      v17 = v36;
LABEL_48:
      v18 = v43;
      goto LABEL_49;
    }
    ++v42;
    if ( (v28 & 0x20) != 0 )
    {
      v37 += (v26[12] + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage() )
      {
        v16 += (v26[12] + 7) & 0xFFFFFFF8;
        v51 = v16;
      }
      v17 = 1;
      v36 = 1;
      goto LABEL_48;
    }
    v17 = v36;
    if ( v36 )
    {
      v29 = v40 + 7;
      v37 += (v40 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage() )
      {
        v16 += v29 & 0xFFFFFFF8;
        v51 = v16;
      }
      goto LABEL_48;
    }
    if ( v48 )
    {
      v48[3] = v45;
    }
    v30 = v26;
    v48 = v26;
    for ( i = v26[3]; (_DWORD)i; i = v30[3] )
    {
      v30 = (unsigned int *)((char *)v30 + i);
      v48 = v30;
    }
    v32 = (v40 + 7) & 0xFFFFFFF8;
    v37 += v32;
    IsEnabledDeviceUsage = Feature_2528534843__private_IsEnabledDeviceUsage();
    v18 = (unsigned int *)((char *)v43 + v32);
    v43 = v18;
    v45 = (_DWORD)v18 - (_DWORD)v48;
    v41 = v32 < v41 ? v41 - v32 : 0;
    v16 = v63 + v32;
    if ( !IsEnabledDeviceUsage )
    {
      v16 = v63;
    }
    v51 = v16;
LABEL_49:
    v21 = (unsigned int)(v46 + 1);
    v19 = v54;
    v15 = v37;
    v11 = v50;
    v20 = v47;
  }
  if ( v19 != P )
  {
    ExFreePoolWithTag(v19, 0);
  }
  if ( !v42 )
  {
    v10 = -1073741163;
  }
  if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage() )
  {
    if ( v16 <= 0xFFFFFFFF )
    {
      if ( v10 >= 0 && v17 )
      {
        v22 = 56;
        *a3 = 56;
        a3[11] = 32;
        a3[12] = v16;
      }
      else
      {
        v22 = v16;
      }
    }
    else
    {
      v10 = -1073741675;
      v22 = 0;
    }
    v34 = v60;
  }
  else
  {
    if ( v10 >= 0 && v17 )
    {
      v22 = 56;
      *a3 = 56;
      a3[11] = 32;
      a3[12] = v37;
    }
    v34 = v55;
  }
  *v34 = v22;
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  return (unsigned int)v10;
}
