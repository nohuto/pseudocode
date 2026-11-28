/*
 * XREFs of FlPktMonRegisterInterface @ 0x1C00907B4
 * Callers:
 *     FlpAddInterface @ 0x1C008CE00 (FlpAddInterface.c)
 *     FlPktMonRegisterProvider @ 0x1C01BB66C (FlPktMonRegisterProvider.c)
 * Callees:
 *     PktMonClientComponentRegisterEx @ 0x1C0090A5C (PktMonClientComponentRegisterEx.c)
 *     PktMonClientComponentUnregister @ 0x1C0090F08 (PktMonClientComponentUnregister.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     PktMonClientSetCompProperty @ 0x1C01CCE6C (PktMonClientSetCompProperty.c)
 */

__int64 __fastcall FlPktMonRegisterInterface(__int64 a1)
{
  __int64 v1; // r14
  _QWORD *v2; // r8
  __int64 v4; // r15
  int v5; // eax
  int v6; // ecx
  void *v7; // rdi
  int v8; // ebx
  unsigned int v10; // esi
  int v11; // ecx
  __int64 v12; // rdx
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
    v2 = v15;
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
  v7 = (void *)(a1 + 112);
  v8 = PktMonClientComponentRegisterEx((int)a1 + 112, (unsigned int)v16, (_DWORD)v2, 4, v5);
  if ( v8 >= 0 )
  {
    v8 = PktMonClientSetCompProperty(a1 + 112, 2LL, v1 + 952, 4LL);
    if ( v8 >= 0 )
    {
      v8 = PktMonClientSetCompProperty(a1 + 112, 14LL, a1 + 64, 4LL);
      if ( v8 >= 0 )
      {
        v8 = PktMonClientSetCompProperty(a1 + 112, 17LL, a1 + 72, 4LL);
        if ( v8 >= 0 )
        {
          v10 = 0;
          if ( *(_DWORD *)(v4 + 504) )
          {
            do
            {
              v13 = __ROR2__(*(_WORD *)(v4 + 2LL * v10 + 508), 8);
              v8 = PktMonClientSetCompProperty(v7, 7LL, &v13, 2LL);
              if ( v8 < 0 )
                goto LABEL_6;
            }
            while ( ++v10 < *(_DWORD *)(v4 + 504) );
          }
          v11 = *(_DWORD *)(v1 + 1380);
          if ( (unsigned int)(v11 - 1) <= 1 )
          {
            v12 = 15LL;
          }
          else
          {
            if ( v11 != 3 )
              goto LABEL_25;
            v12 = 16LL;
          }
          v8 = PktMonClientSetCompProperty(v7, v12, v1 + 996, 4LL);
LABEL_25:
          if ( v8 >= 0 )
            return (unsigned int)v8;
        }
      }
    }
  }
LABEL_6:
  PktMonClientComponentUnregister(v7);
  return (unsigned int)v8;
}
