/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C006D350
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C006D650 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C006FD40 (IppEnumerateInterfaceAddresses.c)
 *     IppGetThreadCompartmentInfo @ 0x1C007048C (IppGetThreadCompartmentInfo.c)
 *     IppGetNextInterface @ 0x1C0089AF8 (IppGetNextInterface.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(_DWORD *a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v3; // esi
  int v5; // edx
  int v6; // r12d
  __int64 v7; // r15
  __int64 *v8; // r8
  unsigned int v9; // ecx
  _QWORD *i; // rax
  _DWORD *v11; // rdi
  __int64 *v13; // rdx
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]

  v1 = a1[8];
  v2 = 0;
  v14 = 0;
  v3 = 0;
  v17 = 0LL;
  v16 = 0LL;
  if ( !v1 )
    return (unsigned int)-1073741822;
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return (unsigned int)-1073741811;
    return (unsigned int)-1073741822;
  }
  v6 = a1[22];
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  IppGetThreadCompartmentInfo(v7, &v16);
  if ( (_QWORD)v16 == 0x1FFFFFFFFLL )
  {
    v13 = 0LL;
    goto LABEL_18;
  }
  v8 = 0LL;
LABEL_9:
  for ( i = (_QWORD *)IppGetNextInterfaceForThread(v7, &v16, v8); ; i = (_QWORD *)IppGetNextInterface(v7, v13) )
  {
    v11 = i;
    if ( !i )
      break;
    v15 = i[2];
    if ( v6 )
    {
      v3 = IppEnumerateInterfaceAddresses((_DWORD)i, (int)i + 680, 3, (_DWORD)a1, (__int64)&v14);
      IppDereferenceInterface(v11);
      v2 = v14;
      if ( v3 < 0 )
        break;
    }
    else
    {
      IppDereferenceInterface(i);
      v9 = v2 + v11[174];
      if ( v9 < v2 )
      {
        v2 = -1;
        v3 = -1073741675;
        break;
      }
      v2 += v11[174];
      v14 = v9;
    }
    if ( (_QWORD)v16 != 0x1FFFFFFFFLL )
    {
      v8 = &v15;
      goto LABEL_9;
    }
    v13 = &v15;
LABEL_18:
    ;
  }
  a1[22] = v2;
  return (unsigned int)v3;
}
