/*
 * XREFs of MmCreateTeb
 * Callers:
 *     PspAllocateThread
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCreatePebOrTeb
 */

__int64 __fastcall MmCreateTeb(
        ULONG_PTR BugCheckParameter1,
        unsigned __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  int v7; // esi
  __int64 v8; // r13
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // edi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int16 v17; // ax
  char v18; // al
  unsigned __int64 v19; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int64 v20; // [rsp+28h] [rbp-70h]
  unsigned __int64 *v21; // [rsp+30h] [rbp-68h]
  _OWORD v22[3]; // [rsp+38h] [rbp-60h] BYREF

  v20 = a2;
  v21 = a5;
  v19 = 0LL;
  memset(v22, 0, sizeof(v22));
  v7 = 4;
  v8 = 0LL;
  v9 = *(__int64 **)(BugCheckParameter1 + 1408);
  if ( v9 )
  {
    v8 = *v9;
  }
  if ( v8 )
  {
    if ( !v9
      || ((v17 = *(_WORD *)(BugCheckParameter1 + 2412), v17 == 332) || v17 == 452 ? (v18 = 1) : (v18 = 0), v7 = 5, !v18) )
    {
      v7 = 6;
    }
  }
  KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v22);
  v12 = MiCreatePebOrTeb(v7, v10, &v19, v11);
  if ( v12 < 0 )
  {
    KiUnstackDetachProcess((__int64 *)v22, 0);
    return (unsigned int)v12;
  }
  v13 = v19;
  *(_DWORD *)(v19 + 32) = 7680;
  *(_QWORD *)(v13 + 48) = v13;
  *(_QWORD *)(v13 + 72) = a3[1];
  *(_QWORD *)(v13 + 64) = *a3;
  *(_DWORD *)(v13 + 744) = 65534;
  *(_QWORD *)(v13 + 2016) = a3[1];
  *(_QWORD *)(v13 + 2008) = *a3;
  *(_WORD *)(v13 + 4698) = 522;
  *(_QWORD *)(v13 + 4704) = v13 + 4712;
  *(_QWORD *)(v13 + 96) = *(_QWORD *)(BugCheckParameter1 + 1360);
  v14 = v20;
  *(_QWORD *)(v13 + 8) = *(_QWORD *)(v20 + 16);
  *(_QWORD *)(v13 + 16) = *(_QWORD *)(v14 + 24);
  *(_QWORD *)(v13 + 5240) = *(_QWORD *)(v14 + 32);
  if ( v7 == 5 )
  {
    v15 = v13 + 0x2000;
    v20 = v13 + 0x2000;
    *(_DWORD *)(v13 + 8208) = 7680;
    *(_DWORD *)(v13 + 8216) = v13 + 0x2000;
    *(_DWORD *)(v13 + 8228) = *((_DWORD *)a3 + 2);
    *(_DWORD *)(v13 + 8224) = *(_DWORD *)a3;
    *(_DWORD *)(v13 + 8656) = 65534;
    *(_DWORD *)(v13 + 9912) = *((_DWORD *)a3 + 2);
    *(_DWORD *)(v13 + 9908) = *(_DWORD *)a3;
    *(_WORD *)(v13 + 11258) = 522;
    *(_DWORD *)(v13 + 11260) = v13 + 11264;
    *(_DWORD *)(v13 + 0x2000) = -1;
    *(_DWORD *)(v13 + 8240) = v8;
    *(_DWORD *)(v13 + 12144) = v13;
    *(_DWORD *)(v13 + 12056) = *(_DWORD *)(v13 + 5776);
    *(_DWORD *)(v13 + 8196) = *(_DWORD *)(v14 + 40);
    *(_DWORD *)(v13 + 8200) = *(_DWORD *)(v14 + 48);
    *(_DWORD *)(v13 + 11788) = *(_DWORD *)(v14 + 56);
    *(_DWORD *)(v13 + 6156) = 0x2000;
    *(_DWORD *)(v13 + 12252) = -8192;
    goto LABEL_9;
  }
  if ( v7 == 6 )
  {
    v15 = v13 + 0x2000;
    *(_DWORD *)(v13 + 8224) = 7680;
    *(_QWORD *)(v13 + 8240) = v13 + 0x2000;
    *(_QWORD *)(v13 + 8264) = a3[1];
    *(_QWORD *)(v13 + 8256) = *a3;
    *(_DWORD *)(v13 + 8936) = 65534;
    *(_QWORD *)(v13 + 10208) = a3[1];
    *(_QWORD *)(v13 + 10200) = *a3;
    *(_WORD *)(v13 + 12890) = 522;
    *(_QWORD *)(v13 + 12896) = v13 + 12904;
    *(_QWORD *)(v13 + 8288) = v8;
    *(_DWORD *)(v13 + 14144) = 0;
    *(_QWORD *)(v13 + 13968) = *(_QWORD *)(v13 + 5776);
    *(_QWORD *)(v13 + 8200) = *(_QWORD *)(v14 + 40);
    *(_QWORD *)(v13 + 8208) = *(_QWORD *)(v14 + 48);
    *(_QWORD *)(v13 + 13432) = *(_QWORD *)(v14 + 56);
    *(_DWORD *)(v13 + 6156) = 0x2000;
    *(_DWORD *)(v13 + 14348) = -8192;
LABEL_9:
    *(_QWORD *)v13 = v15;
  }
  KiUnstackDetachProcess((__int64 *)v22, 0);
  *a5 = v13;
  return (unsigned int)v12;
}
