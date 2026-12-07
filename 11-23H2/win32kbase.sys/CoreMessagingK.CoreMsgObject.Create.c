/*
 * XREFs of ?Create@CoreMsgObject@CoreMessagingK@@SAJDPEBUObjectImplVtbl@2@PEAPEAU12@PEAPEAX@Z
 * Callers:
 *     ?CreatePort@ServerPorts@CoreMessagingK@@SAJDQEAXPEBGPEAPEAX@Z
 *     ?OpenConnection@ServerPorts@CoreMessagingK@@SAJDPEBUtagMsgRoutingInfo@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 */

int __fastcall CoreMessagingK::CoreMsgObject::Create(char a1, __int64 (**a2)(void), PVOID *a3, void **a4)
{
  __int64 (*v5)(void); // rax
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // r9
  int result; // eax
  __int64 v13; // rcx
  _DWORD *v14; // rax
  int Handle; // [rsp+28h] [rbp-58h]
  int v16; // [rsp+30h] [rbp-50h]
  int v17; // [rsp+38h] [rbp-48h]
  _DWORD v18[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+68h] [rbp-18h]
  int v22; // [rsp+6Ch] [rbp-14h]
  __int128 v23; // [rsp+70h] [rbp-10h]
  PVOID Object; // [rsp+A8h] [rbp+28h] BYREF

  *a4 = 0LL;
  v5 = *a2;
  v18[1] = 0;
  v22 = 0;
  Object = 0LL;
  *a3 = 0LL;
  v9 = v5();
  v19 = 0LL;
  v18[0] = 48;
  v10 = v9 + 8;
  LOBYTE(v11) = a1;
  v20 = 0LL;
  v17 = 0;
  v16 = 0;
  v21 = a1 == 0 ? 0x200 : 0;
  v23 = 0LL;
  Handle = v9 + 8;
  result = ObCreateObject(0LL, ExCoreMessagingObjectType, (__int64)v18, v11, 0LL, Handle, v16, v17, &Object);
  if ( result >= 0 )
  {
    memset(Object, 0, v10);
    v14 = (_DWORD *)SGDGetUserSessionState(v13);
    *(_DWORD *)Object = *v14;
    *((_QWORD *)Object + 1) = a2;
    result = ObInsertObject(Object, 0LL, 0x10000000u, 0, 0LL, a4);
    if ( result >= 0 )
    {
      *a3 = Object;
      return 0;
    }
  }
  return result;
}
