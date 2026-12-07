/*
 * XREFs of ACPIProcessPhysicalDeviceLocation
 * Callers:
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryContainerId
 *     ACPIQueryPhysicalDeviceLocation
 * Callees:
 *     ACPICreatePhysicalDeviceLocationDescriptor
 *     ACPIFreePhysicalDeviceLocationDescriptor
 *     ACPIGet
 *     ACPIGetPhysicalDeviceLocationBuffer
 *     ACPIInsertPhysicalDeviceLocationDescriptor
 *     ACPIProcessPhysicalDeviceLocationPackage
 *     AMLIEvalPkgDataElement
 *     AMLIFreeDataBuffs
 *     AMLIIsNamedChildPresent
 *     memmove
 *     memset
 */

__int64 __fastcall ACPIProcessPhysicalDeviceLocation(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v3; // rbx
  _QWORD *v4; // r14
  _DWORD *v5; // rsi
  __int64 v7; // rdi
  int v8; // ebx
  unsigned int *v10; // r12
  int v11; // eax
  int v12; // eax
  _QWORD *v13; // rcx
  _QWORD *i; // rax
  int v15; // eax
  unsigned int v16; // r15d
  int v17; // eax
  __int128 v18; // [rsp+58h] [rbp-19h] BYREF
  __int128 v19; // [rsp+68h] [rbp-9h]
  void *Src; // [rsp+78h] [rbp+7h]
  _OWORD v21[2]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned int *v22; // [rsp+A0h] [rbp+2Fh]
  __int64 v23; // [rsp+D8h] [rbp+67h] BYREF

  v3 = *(__int64 **)(a1 + 760);
  v23 = 0LL;
  v22 = 0LL;
  Src = 0LL;
  v4 = a3;
  v5 = (_DWORD *)a2;
  v7 = 0LL;
  memset(v21, 0, sizeof(v21));
  v18 = 0LL;
  v19 = 0LL;
  if ( a2 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 16) = 0;
  }
  if ( a3 )
  {
    memset(a3, 0, 0x48uLL);
    v4[1] = v4;
    *v4 = v4;
    v4[4] = v4 + 3;
    v4[3] = v4 + 3;
    v4[6] = v4 + 5;
    v4[5] = v4 + 5;
  }
  if ( !v3 || !AMLIIsNamedChildPresent(v3, 1145851999) )
  {
    v8 = -1073741823;
    goto LABEL_8;
  }
  v8 = ACPIGet(a1, 1145851999, 268566528, 0LL, 0, 0LL, 0LL, (__int64)v21, 0LL);
  if ( v8 < 0 )
  {
    goto LABEL_10;
  }
  if ( WORD1(v21[0]) != 3 )
  {
    if ( WORD1(v21[0]) == 4 )
    {
      v10 = v22;
      if ( *v22 )
      {
        v8 = AMLIEvalPkgDataElement((__int64)v21, 0, (__int64)&v18);
        if ( v8 < 0 )
        {
          goto LABEL_10;
        }
        if ( WORD1(v18) == 3 )
        {
          if ( !v5 )
          {
LABEL_26:
            if ( !v4 )
            {
              goto LABEL_10;
            }
            v11 = ACPICreatePhysicalDeviceLocationDescriptor((__int64)v5, &v23);
            v7 = v23;
            v8 = v11;
            if ( v11 < 0 )
            {
              goto LABEL_8;
            }
            if ( !v5 )
            {
              v8 = ACPIGetPhysicalDeviceLocationBuffer((__int64)&v18, (_DWORD *)(v23 + 16));
              if ( v8 < 0 )
              {
                goto LABEL_8;
              }
            }
            v12 = ACPIProcessPhysicalDeviceLocationPackage((__int64)v21, 0LL, v7);
            goto LABEL_31;
          }
          if ( DWORD2(v19) >= 0x10 )
          {
            memmove(v5, Src, (-(__int64)(DWORD2(v19) < 0x14) & 0xFFFFFFFFFFFFFFFCuLL) + 20);
            if ( (*v5 & 0x7F) == 1 )
            {
              v5[4] = -1;
            }
            v8 = 0;
            goto LABEL_26;
          }
        }
        else if ( WORD1(v18) == 4 )
        {
          if ( v4 )
          {
            v16 = 0;
            while ( 1 )
            {
              v17 = ACPICreatePhysicalDeviceLocationDescriptor(0LL, &v23);
              v7 = v23;
              v8 = v17;
              if ( v17 < 0 )
              {
                break;
              }
              v8 = ACPIProcessPhysicalDeviceLocationPackage((__int64)&v18, (_DWORD *)(v23 + 16), v23);
              if ( v8 < 0 )
              {
                break;
              }
              if ( !v16 && v5 )
              {
                *(_OWORD *)v5 = *(_OWORD *)(v7 + 16);
                v5[4] = *(_DWORD *)(v7 + 32);
              }
              ACPIInsertPhysicalDeviceLocationDescriptor((__int64)v4, v7);
              ++v16;
              v7 = 0LL;
              v23 = 0LL;
              if ( v16 < *v10 )
              {
                AMLIFreeDataBuffs((__int64)&v18, a2, a3);
                v8 = AMLIEvalPkgDataElement((__int64)v21, v16, (__int64)&v18);
                if ( v8 < 0 )
                {
                  goto LABEL_8;
                }
                if ( WORD1(v18) == 4 )
                {
                  continue;
                }
              }
              goto LABEL_33;
            }
          }
          else
          {
            if ( !v5 )
            {
              goto LABEL_10;
            }
            v8 = ACPIProcessPhysicalDeviceLocationPackage((__int64)&v18, v5, 0LL);
            if ( v8 < 0 )
            {
              goto LABEL_10;
            }
          }
          goto LABEL_8;
        }
      }
    }
    v8 = -1073741823;
    goto LABEL_10;
  }
  if ( v5 )
  {
    v8 = ACPIGetPhysicalDeviceLocationBuffer((__int64)v21, v5);
    if ( v8 < 0 )
    {
      goto LABEL_10;
    }
  }
  if ( !v4 )
  {
    goto LABEL_10;
  }
  v15 = ACPICreatePhysicalDeviceLocationDescriptor((__int64)v5, &v23);
  v7 = v23;
  v8 = v15;
  if ( v15 < 0 )
  {
    goto LABEL_8;
  }
  if ( v5 )
  {
    goto LABEL_32;
  }
  v12 = ACPIGetPhysicalDeviceLocationBuffer((__int64)v21, (_DWORD *)(v23 + 16));
LABEL_31:
  v8 = v12;
  if ( v12 < 0 )
  {
LABEL_8:
    if ( v7 )
    {
      ACPIFreePhysicalDeviceLocationDescriptor((char *)v7);
    }
    goto LABEL_10;
  }
LABEL_32:
  ACPIInsertPhysicalDeviceLocationDescriptor((__int64)v4, v7);
  v7 = 0LL;
LABEL_33:
  v13 = (_QWORD *)v4[2];
  if ( v13 || (_QWORD *)v4[5] != v4 + 5 )
  {
    goto LABEL_8;
  }
  a2 = (__int64)(v4 + 3);
  for ( i = (_QWORD *)v4[3]; i != (_QWORD *)a2; i = (_QWORD *)*i )
  {
    a3 = i - 9;
    if ( v13 )
    {
      v4[2] = 0LL;
      break;
    }
    v4[2] = a3;
    v13 = i - 9;
  }
LABEL_10:
  if ( Src )
  {
    AMLIFreeDataBuffs((__int64)&v18, a2, a3);
  }
  if ( v22 )
  {
    AMLIFreeDataBuffs((__int64)v21, a2, a3);
  }
  return (unsigned int)v8;
}
