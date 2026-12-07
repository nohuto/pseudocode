/*
 * XREFs of FlPktMonRegisterInterface
 * Callers:
 *     FlpAddInterface
 *     FlPktMonRegisterProvider
 * Callees:
 *     __security_check_cookie
 *     PktMonClientComponentRegisterEx
 *     PktMonClientComponentUnregister
 *     PktMonClientSetCompProperty
 */

__int64 __fastcall FlPktMonRegisterInterface(__int64 a1)
{
  __int64 v1; // r14
  _QWORD *v2; // r8
  __int64 v4; // r15
  int v5; // eax
  int v6; // ecx
  _QWORD *v7; // rdi
  int v8; // ebx
  unsigned int v10; // esi
  int v11; // ecx
  int v12; // edx
  __int16 v13; // [rsp+48h] [rbp-69h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD v16[2]; // [rsp+70h] [rbp-41h] BYREF
  __int128 v17; // [rsp+80h] [rbp-31h] BYREF
  int v18; // [rsp+90h] [rbp-21h]
  __int128 v19; // [rsp+98h] [rbp-19h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-9h]
  int v21; // [rsp+B0h] [rbp-1h]
  __int128 v22; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+17h]
  int v24; // [rsp+D0h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 48);
  v2 = v14;
  v4 = *(_QWORD *)(v1 + 32);
  v18 = *(_DWORD *)L"s";
  v16[1] = &v17;
  v21 = *(_DWORD *)L"2";
  v15[1] = &v19;
  v17 = *(_OWORD *)L"tcpip.sys";
  v24 = *(_DWORD *)L"2";
  v14[1] = &v22;
  v20 = *(_QWORD *)L" - L2";
  v19 = *(_OWORD *)L"TCP/IPv4 - L2";
  v16[0] = 1310738LL;
  v15[0] = 1835034LL;
  v23 = *(_QWORD *)L" - L2";
  v22 = *(_OWORD *)L"TCP/IPv6 - L2";
  v14[0] = 1835034LL;
  v5 = 3;
  if ( *(_WORD *)(*(_QWORD *)(v1 + 32) + 92LL) == 2 )
  {
    v2 = v15;
  }
  v6 = *(_DWORD *)(v1 + 232);
  if ( v6 )
  {
    if ( v6 != 9 )
    {
      if ( v6 == 16 )
      {
        v5 = 2;
      }
      else if ( v6 != 19 )
      {
        v5 = 0;
      }
    }
  }
  else
  {
    v5 = 1;
  }
  v7 = (_QWORD *)(a1 + 112);
  v8 = PktMonClientComponentRegisterEx(a1 + 112, (__int64)v16, (__int64)v2, 4u, v5);
  if ( v8 >= 0 )
  {
    v8 = PktMonClientSetCompProperty(a1 + 112, 2, v1 + 952, 4u);
    if ( v8 >= 0 )
    {
      v8 = PktMonClientSetCompProperty(a1 + 112, 14, a1 + 64, 4u);
      if ( v8 >= 0 )
      {
        v8 = PktMonClientSetCompProperty(a1 + 112, 17, a1 + 72, 4u);
        if ( v8 >= 0 )
        {
          v10 = 0;
          if ( *(_DWORD *)(v4 + 504) )
          {
            do
            {
              v13 = __ROR2__(*(_WORD *)(v4 + 2LL * v10 + 508), 8);
              v8 = PktMonClientSetCompProperty((__int64)v7, 7, (__int64)&v13, 2u);
              if ( v8 < 0 )
              {
                goto LABEL_6;
              }
            }
            while ( ++v10 < *(_DWORD *)(v4 + 504) );
          }
          v11 = *(_DWORD *)(v1 + 1380);
          if ( (unsigned int)(v11 - 1) <= 1 )
          {
            v12 = 15;
          }
          else
          {
            if ( v11 != 3 )
            {
              goto LABEL_25;
            }
            v12 = 16;
          }
          v8 = PktMonClientSetCompProperty((__int64)v7, v12, v1 + 996, 4u);
LABEL_25:
          if ( v8 >= 0 )
          {
            return (unsigned int)v8;
          }
        }
      }
    }
  }
LABEL_6:
  PktMonClientComponentUnregister(v7);
  return (unsigned int)v8;
}
