/*
 * XREFs of EngMapSection
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EngMapSection(__int64 a1, int a2, void *a3, __int64 *a4)
{
  unsigned int v4; // ebx
  NTSTATUS v8; // eax
  PVOID v9; // rdi
  PVOID v11; // rdx
  __int64 v12; // [rsp+38h] [rbp-40h]
  __int64 v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  PVOID Object; // [rsp+50h] [rbp-28h] BYREF
  __int64 v16; // [rsp+58h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-18h] BYREF

  v4 = 0;
  v17 = 0LL;
  v16 = 0LL;
  Object = 0LL;
  v8 = ObReferenceObjectByHandle(a3, 8u, 0LL, 0, &Object, 0LL);
  v9 = Object;
  if ( v8 < 0 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    LODWORD(v14) = 4;
    LODWORD(v13) = 0;
    LODWORD(v12) = 1;
    v11 = Object;
    *a4 = 0LL;
    if ( (int)MmMapViewOfSection(a1, (__int64)v11, (__int64)a4, 0LL, 0LL, (__int64)&v16, (__int64)&v17, v12, v13, v14) < 0 )
    {
      ObfDereferenceObject(v9);
      *a4 = 0LL;
      return 0LL;
    }
    goto LABEL_7;
  }
  if ( (int)MmUnmapViewOfSection((__int64)Object, *a4) >= 0 )
  {
LABEL_7:
    v4 = 1;
  }
  ObfDereferenceObject(v9);
  return v4;
}
