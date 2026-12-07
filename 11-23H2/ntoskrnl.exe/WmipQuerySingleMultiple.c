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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // r14d
  __int64 v15; // r9
  SIZE_T v16; // rbx
  _WORD *Pool2; // rax
  _WORD *v18; // r12
  int v19; // eax
  unsigned __int64 v20; // rdi
  char v21; // r15
  unsigned int *v22; // r11
  _BYTE *v23; // r8
  unsigned int v24; // r10d
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // rcx
  unsigned __int16 v28; // dx
  unsigned int v29; // r15d
  unsigned int *v30; // rbx
  void *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // eax
  int v35; // ebx
  unsigned int *v36; // rcx
  __int64 i; // rax
  unsigned int v38; // ebx
  int IsEnabledDeviceUsage; // eax
  int *v40; // rax
  char v42; // [rsp+40h] [rbp-348h]
  int v43; // [rsp+44h] [rbp-344h]
  unsigned __int16 v45; // [rsp+4Ah] [rbp-33Eh]
  unsigned int v46; // [rsp+4Ch] [rbp-33Ch] BYREF
  unsigned int v47; // [rsp+50h] [rbp-338h]
  int v48; // [rsp+54h] [rbp-334h]
  unsigned int *v49; // [rsp+58h] [rbp-330h]
  int v50; // [rsp+60h] [rbp-328h]
  int v51; // [rsp+64h] [rbp-324h]
  int v52; // [rsp+68h] [rbp-320h]
  int v53; // [rsp+6Ch] [rbp-31Ch]
  unsigned int *v54; // [rsp+70h] [rbp-318h]
  void *Src; // [rsp+78h] [rbp-310h]
  __int64 v56; // [rsp+80h] [rbp-308h]
  unsigned __int64 v57; // [rsp+88h] [rbp-300h]
  unsigned int v58; // [rsp+90h] [rbp-2F8h]
  int v59; // [rsp+94h] [rbp-2F4h]
  _BYTE *v60; // [rsp+98h] [rbp-2F0h]
  int *v61; // [rsp+A0h] [rbp-2E8h]
  __int128 v62; // [rsp+A8h] [rbp-2E0h]
  __int64 v63; // [rsp+B8h] [rbp-2D0h]
  PVOID Object; // [rsp+C0h] [rbp-2C8h]
  PVOID v65; // [rsp+C8h] [rbp-2C0h]
  int *v66; // [rsp+D0h] [rbp-2B8h]
  __int64 v67; // [rsp+D8h] [rbp-2B0h]
  IRP *v68; // [rsp+E0h] [rbp-2A8h]
  unsigned __int64 v69; // [rsp+E8h] [rbp-2A0h]
  _DWORD *v70; // [rsp+F0h] [rbp-298h]
  _BYTE P[592]; // [rsp+100h] [rbp-288h] BYREF

  v47 = a4;
  v68 = a1;
  v70 = a3;
  v58 = a6;
  v56 = a7;
  v67 = a8;
  v61 = a9;
  v66 = a9;
  v51 = 0;
  v62 = 0LL;
  memset(P, 0, 0x248uLL);
  Feature_2528534843__private_IsEnabledDeviceUsage(v11, v10, v12);
  v14 = 0;
  v48 = 0;
  v15 = a7;
  if ( a7 )
  {
    v18 = 0LL;
    v65 = 0LL;
  }
  else
  {
    v16 = 24LL * a6;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'pimW');
    v18 = Pool2;
    v65 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, (const void *)(a5 + 8), v16);
    }
    else
    {
      v14 = -1073741670;
    }
    v15 = v56;
  }
  if ( v14 < 0 )
  {
    return (unsigned int)v14;
  }
  v19 = 0;
  v43 = 0;
  v20 = 0LL;
  v57 = 0LL;
  v21 = 0;
  v42 = 0;
  v54 = 0LL;
  v22 = a3;
  v49 = a3;
  v23 = P;
  v60 = P;
  v24 = 580;
  v53 = 580;
  v25 = 0LL;
  Object = 0LL;
  while ( 1 )
  {
    v52 = v25;
    v69 = v20;
    v26 = v19;
    v59 = v19;
    if ( (unsigned int)v25 >= v58 )
    {
      break;
    }
    if ( v15 )
    {
      v62 = *(_OWORD *)(v67 + 16 * v25);
      Object = *(PVOID *)(v15 + 8 * v25);
      v63 = 0LL;
      Src = (void *)*((_QWORD *)&v62 + 1);
      v28 = v62;
    }
    else
    {
      v27 = 3 * v25;
      v28 = v18[4 * v27 + 4];
      LODWORD(v62) = *(_DWORD *)&v18[4 * v27 + 4];
      Src = *(void **)&v18[4 * v27 + 8];
      *((_QWORD *)&v62 + 1) = Src;
      v63 = *(_QWORD *)&v18[4 * v27];
    }
    v45 = v28;
    v29 = (v28 + 73) & 0xFFFFFFF8;
    if ( v42 || v47 < v29 )
    {
      if ( v29 > v24 )
      {
        if ( v23 != P )
        {
          ExFreePoolWithTag(v23, 0);
        }
        v23 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v29, 'pimW');
        v60 = v23;
        if ( !v23 )
        {
          v14 = -1073741670;
          v21 = v42;
          break;
        }
        v53 = v29;
      }
      v30 = (unsigned int *)v23;
      v50 = v29;
      v54 = 0LL;
      v42 = 1;
    }
    else
    {
      v30 = v22;
      v50 = v47;
    }
    memset(v30, 0, 0x40uLL);
    v30[11] = 2;
    *v30 = v29;
    *((_QWORD *)v30 + 2) = v63;
    v30[12] = 64;
    v30[14] = v29;
    *((_WORD *)v30 + 32) = v45;
    if ( a2 == 1 && v45 )
    {
      if ( (BYTE8(v62) & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v31 = Src;
      if ( (unsigned __int64)Src + v45 > 0x7FFFFFFF0000LL || (char *)Src + v45 < Src )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    else
    {
      v31 = Src;
    }
    memmove((char *)v30 + 66, v31, v45);
    v46 = *v30;
    if ( (int)WmipQuerySetExecuteSI(Object, v68, a2, 1u, (__int64)v30, v50, &v46) < 0
      || (v34 = v30[11], (v34 & 0x100) != 0) )
    {
      v21 = v42;
LABEL_48:
      v22 = v49;
      goto LABEL_49;
    }
    ++v48;
    if ( (v34 & 0x20) != 0 )
    {
      v43 += (v30[12] + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage(v32, v13, v33) )
      {
        v20 += (v30[12] + 7) & 0xFFFFFFF8;
        v57 = v20;
      }
      v21 = 1;
      v42 = 1;
      goto LABEL_48;
    }
    v21 = v42;
    if ( v42 )
    {
      v35 = v46 + 7;
      v43 += (v46 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage(4294967288LL, v13, v33) )
      {
        v20 += v35 & 0xFFFFFFF8;
        v57 = v20;
      }
      goto LABEL_48;
    }
    if ( v54 )
    {
      v54[3] = v51;
    }
    v36 = v30;
    v54 = v30;
    for ( i = v30[3]; (_DWORD)i; i = v36[3] )
    {
      v36 = (unsigned int *)((char *)v36 + i);
      v54 = v36;
    }
    v38 = (v46 + 7) & 0xFFFFFFF8;
    v43 += v38;
    IsEnabledDeviceUsage = Feature_2528534843__private_IsEnabledDeviceUsage(v36, v13, v33);
    v22 = (unsigned int *)((char *)v49 + v38);
    v49 = v22;
    v51 = (_DWORD)v22 - (_DWORD)v54;
    v13 = v38 < v47 ? v47 - v38 : 0;
    v47 = v38 < v47 ? v47 - v38 : 0;
    v20 = v69 + v38;
    if ( !IsEnabledDeviceUsage )
    {
      v20 = v69;
    }
    v57 = v20;
LABEL_49:
    v25 = (unsigned int)(v52 + 1);
    v23 = v60;
    v19 = v43;
    v15 = v56;
    v24 = v53;
  }
  if ( v23 != P )
  {
    ExFreePoolWithTag(v23, 0);
  }
  if ( !v48 )
  {
    v14 = -1073741163;
  }
  if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage(v25, v13, v23) )
  {
    if ( v20 <= 0xFFFFFFFF )
    {
      if ( v14 >= 0 && v21 )
      {
        v26 = 56;
        *a3 = 56;
        a3[11] = 32;
        a3[12] = v20;
      }
      else
      {
        v26 = v20;
      }
    }
    else
    {
      v14 = -1073741675;
      v26 = 0;
    }
    v40 = v66;
  }
  else
  {
    if ( v14 >= 0 && v21 )
    {
      v26 = 56;
      *a3 = 56;
      a3[11] = 32;
      a3[12] = v43;
    }
    v40 = v61;
  }
  *v40 = v26;
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
  }
  return (unsigned int)v14;
}
