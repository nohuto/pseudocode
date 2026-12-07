/*
 * XREFs of HalpEnumerateEnvironmentVariablesWithFilter
 * Callers:
 *     HalEnumerateEnvironmentVariablesEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalpEfiDecrementEfiCall
 *     HalpEfiIncrementEfiCall
 *     HalpEfiStartRuntimeCode
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     memmove
 */

__int64 __fastcall HalpEnumerateEnvironmentVariablesWithFilter(
        int a1,
        unsigned __int8 (__fastcall *a2)(__int128 *, _WORD *),
        unsigned __int64 a3,
        _DWORD *a4)
{
  unsigned int v4; // esi
  int v5; // r13d
  unsigned __int64 v6; // rbx
  _DWORD *v7; // rdi
  int v8; // r15d
  bool v9; // r14
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // r13d
  bool v17; // cl
  unsigned int v18; // r12d
  __int64 v19; // r9
  __int64 v20; // r10
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // esi
  __int64 v25; // rax
  char v26; // [rsp+30h] [rbp-D0h]
  __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  size_t Size; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+4Ch] [rbp-B4h]
  unsigned int v31; // [rsp+50h] [rbp-B0h]
  _GROUP_AFFINITY Affinity; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 (__fastcall *v33)(__int128 *, _WORD *); // [rsp+68h] [rbp-98h]
  unsigned __int64 v34; // [rsp+70h] [rbp-90h]
  _DWORD *v35; // [rsp+78h] [rbp-88h]
  __int128 v36; // [rsp+80h] [rbp-80h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+90h] [rbp-70h] BYREF
  _WORD Src[256]; // [rsp+A0h] [rbp-60h] BYREF

  v33 = a2;
  v35 = a4;
  v34 = a3;
  v30 = a1;
  Affinity = 0LL;
  v27 = 0LL;
  v36 = 0LL;
  PreviousAffinity = 0LL;
  if ( !HalFirmwareTypeEfi
    || !HalEfiRuntimeServicesTable
    || !HalEfiRuntimeServicesTable[4]
    || !HalEfiRuntimeServicesTable[3] )
  {
    return 3221225474LL;
  }
  if ( (unsigned int)(a1 - 1) > 1 || (a3 & 0xFFFFFFFFFFFFFFFCuLL) != a3 )
  {
    return 3221225485LL;
  }
  v4 = *a4;
  Src[0] = 0;
  v5 = 20;
  v6 = a3;
  if ( a1 != 1 )
  {
    v5 = 32;
  }
  v7 = 0LL;
  v29 = v5;
  v8 = 0;
  v9 = v4 != 0;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v26 = 0;
  }
  else
  {
    v26 = 1;
    v10 = KiProcessorIndexToNumberMappingTable[KeGetPcr()->Prcb.Number];
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v10 >> 6);
    Affinity.Mask = 1LL << (v10 & 0x3F);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  while ( 1 )
  {
    Size = 512LL;
    HalpEfiIncrementEfiCall(0LL);
    HalpEfiStartRuntimeCode(0x10u);
    v11 = ((__int64 (__fastcall *)(size_t *, _WORD *, __int128 *))HalEfiRuntimeServicesTable[4])(&Size, Src, &v36);
    _InterlockedAnd((volatile signed __int32 *)&KeGetPcr()->HalReserved[8], 0xFFFFFFEF);
    HalpEfiDecrementEfiCall(0LL, v12, v11);
    if ( v13 )
    {
      break;
    }
    if ( !v33 || v33(&v36, Src) )
    {
      v14 = (v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v14 != v6 )
      {
        v15 = v14 - v6;
        v6 = (v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v4 < v15 )
        {
          v9 = 0;
          v4 = 0;
          v8 = -1073741789;
        }
        else
        {
          v4 -= v15;
        }
      }
      v16 = Size + v5;
      if ( v30 != 1 )
      {
        v16 = (v16 + 3) & 0xFFFFFFFC;
      }
      v17 = 0;
      if ( v4 < v16 )
      {
        v8 = -1073741789;
      }
      v18 = 0;
      if ( v4 >= v16 )
      {
        v18 = v4 - v16;
        v17 = v9;
      }
      v31 = v18;
      v9 = v17;
      if ( v30 == 1 )
      {
        if ( v17 )
        {
          *(_OWORD *)(v6 + 4) = v36;
          memmove((void *)(v6 + 20), Src, Size);
          if ( v7 )
          {
            *v7 = v6 - (_DWORD)v7;
          }
          v7 = (_DWORD *)v6;
        }
        v25 = v16;
        v4 = v18;
        v5 = v29;
        v6 += v25;
      }
      else
      {
        if ( v17 )
        {
          *(_OWORD *)(v6 + 16) = v36;
          memmove((void *)(v6 + 32), Src, Size);
          v27 = v18;
          *(_DWORD *)(v6 + 4) = ((v6 + Size + 35) & 0xFFFFFFFC) - v6;
        }
        else
        {
          v27 = 0LL;
        }
        HalpEfiStartRuntimeCode(8u);
        v21 = ((__int64 (__fastcall *)(_WORD *, __int128 *, __int64, __int64 *, __int64))HalEfiRuntimeServicesTable[3])(
                Src,
                &v36,
                v20,
                &v27,
                v19);
        _InterlockedAnd((volatile signed __int32 *)&KeGetPcr()->HalReserved[8], 0xFFFFFFF7);
        if ( v21 )
        {
          if ( v21 != 0x8000000000000005uLL )
          {
            v23 = -1073741823;
            goto LABEL_35;
          }
          v4 = 0;
          v8 = -1073741789;
          v9 = 0;
        }
        else
        {
          v4 = v31;
          if ( v9 )
          {
            *(_DWORD *)(v6 + 8) = v27;
            v4 -= v27;
            if ( v7 )
            {
              *v7 = v6 - (_DWORD)v7;
            }
            v7 = (_DWORD *)v6;
          }
          else
          {
            Size = (size_t)v7;
          }
        }
        v22 = v27 + v16;
        v5 = v29;
        v6 += v22;
      }
    }
  }
  if ( v13 != 0x800000000000000EuLL )
  {
    v8 = -1073741823;
  }
  v23 = v8;
LABEL_35:
  if ( v26 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( v7 )
  {
    *v7 = 0;
  }
  *v35 = v6 - v34;
  return v23;
}
