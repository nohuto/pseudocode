/*
 * XREFs of MiSectionInitialization
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExFreePoolWithTag
 *     memset
 *     MiAllocatePool
 *     ObCloseHandle
 *     ObCreateObject
 *     ObCreateObjectType
 *     ObInsertObject
 */

__int64 MiSectionInitialization()
{
  _QWORD *Pool; // rbx
  _QWORD *v1; // r10
  UNICODE_STRING v3; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v4[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v5[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v6; // [rsp+78h] [rbp-88h]
  _QWORD *v7; // [rsp+80h] [rbp-80h]
  int v8; // [rsp+88h] [rbp-78h]
  int v9; // [rsp+8Ch] [rbp-74h]
  __int128 v10; // [rsp+90h] [rbp-70h]
  __int128 v11[9]; // [rsp+A0h] [rbp-60h] BYREF
  PVOID Object; // [rsp+140h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+148h] [rbp+48h] BYREF

  dword_140C697A0 = -1;
  qword_140C65608 = 0LL;
  v9 = 0;
  Object = 0LL;
  Handle = 0LL;
  v5[1] = 0;
  v3.Buffer = L"Section";
  v4[1] = L"\\Device\\PhysicalMemory";
  *(_QWORD *)&v3.Length = 1048590LL;
  v4[0] = 3014700LL;
  memset(v11, 0, 0x78uLL);
  BYTE2(v11[0]) |= 4u;
  *((_QWORD *)&v11[3] + 1) = MiSectionOpen;
  LOWORD(v11[0]) = 120;
  *(_QWORD *)&v11[4] = MiSectionClose;
  *((_QWORD *)&v11[4] + 1) = MiSectionDelete;
  *(_QWORD *)((char *)&v11[2] + 4) = 0x4000000001LL;
  HIDWORD(v11[1]) = 983071;
  *(__int128 *)((char *)v11 + 12) = MiSectionMapping;
  *(_QWORD *)((char *)v11 + 4) = 0x10000000080LL;
  if ( (int)ObCreateObjectType(&v3, v11, 0LL, &MmSectionObjectType) >= 0 )
  {
    Pool = MiAllocatePool(256LL, 0x48uLL, 0x67536D4Du);
    if ( Pool )
    {
      memset(&qword_140C65630, 0, 0x118uLL);
      Pool[5] = 0LL;
      dword_140C65700 |= 0x400u;
      v6 = 0LL;
      v7 = v4;
      qword_140C65630 = (__int64)&qword_140C656C8;
      qword_140C656C8 = (__int64)Pool;
      qword_140C656E0 = 1LL;
      *Pool = &qword_140C656C8;
      v5[0] = 48;
      v8 = 65552;
      v10 = 0LL;
      if ( (int)ObCreateObject(0, MmSectionObjectType, (__int64)v5, 0, 0, 64, 64, 0, &Object) < 0 )
      {
        ExFreePoolWithTag(Pool, 0);
      }
      else
      {
        v1 = Object;
        *((_QWORD *)Object + 5) = &qword_140C656C8;
        v1[6] = (1LL << dword_140C65BA0) - 1;
        *((_DWORD *)v1 + 14) = 0;
        *((_DWORD *)v1 + 15) = *((_DWORD *)v1 + 15) & 0xFFFFF000 | 0x40;
        if ( ObInsertObject(v1, 0LL, 4u, 0, 0LL, &Handle) >= 0 )
        {
          ObCloseHandle(Handle, 0);
          return 1LL;
        }
      }
    }
  }
  return 0LL;
}
