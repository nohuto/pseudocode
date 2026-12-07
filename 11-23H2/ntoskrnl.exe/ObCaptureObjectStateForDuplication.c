/*
 * XREFs of ObCaptureObjectStateForDuplication
 * Callers:
 *     AlpcpCaptureHandleAttributeInternal
 * Callees:
 *     ExReleaseRundownProtection_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpIncrementHandleCountEx
 *     ObpReferenceProcessObjectByHandle
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall ObCaptureObjectStateForDuplication(
        _EX_RUNDOWN_REF *Object,
        unsigned __int64 a2,
        int a3,
        char a4,
        char a5,
        __int64 a6)
{
  int v7; // ebx
  int v10; // esi
  unsigned __int64 v11; // rax
  int v12; // r14d
  char *v13; // r14
  bool v14; // zf
  int v15; // r8d
  __int64 v16; // rsi
  int v17; // r12d
  _DWORD *v18; // rax
  int v19; // ebx
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  PVOID Objecta; // [rsp+50h] [rbp-10h] BYREF
  int v24; // [rsp+A8h] [rbp+48h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v7 = a3;
  Objecta = 0LL;
  v10 = a4 & 2;
  if ( (a4 & 2) == 0 && (a3 & 0xCE00000) != 0 )
  {
    return 3221225506LL;
  }
  v11 = ObReferenceProcessHandleTable(Object);
  if ( !v11 )
  {
    return 3221225738LL;
  }
  v12 = ObpReferenceProcessObjectByHandle(
          a2,
          (struct _KTHREAD *)Object,
          v11,
          a5,
          1967415887,
          (struct _KTHREAD **)&Objecta,
          &v21,
          &v22);
  if ( v12 < 0 )
  {
    ExReleaseRundownProtection_0(Object + 139);
    return (unsigned int)v12;
  }
  if ( (v21 & 4) != 0 )
  {
    LODWORD(v22) = 0;
  }
  v13 = (char *)Objecta;
  v14 = v10 == 0;
  v15 = HIDWORD(v21);
  v16 = a6;
  if ( !v14 )
  {
    v7 = HIDWORD(v21);
  }
  v17 = v21 & 4 | 8;
  if ( (a4 & 8) == 0 )
  {
    v17 = v21 & 0xC;
  }
  *(_QWORD *)(a6 + 28) = v22;
  v18 = (_DWORD *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*(v13 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v13 - 48) >> 8)];
  if ( (v7 & 0xF0000000) != 0 )
  {
    if ( v7 < 0 )
    {
      v7 |= v18[19];
    }
    if ( (v7 & 0x40000000) != 0 )
    {
      v7 |= v18[20];
    }
    if ( (v7 & 0x20000000) != 0 )
    {
      v7 |= v18[21];
    }
    if ( (v7 & 0x10000000) != 0 )
    {
      v7 |= v18[22];
    }
    v7 &= 0xFFFFFFFu;
  }
  v24 = v7 & (v18[23] | 0x1000000);
  if ( (~v15 & v24) != 0 )
  {
    ExReleaseRundownProtection_0(Object + 139);
    ObfDereferenceObjectWithTag(v13, 'uDbO');
    return 3221225506LL;
  }
  v19 = ObpIncrementHandleCountEx(2u, (__int64)&v24, (struct _KPROCESS *)Object, (__int64)v13, a5, v17, 0LL);
  ExReleaseRundownProtection_0(Object + 139);
  if ( v19 < 0 )
  {
    ObfDereferenceObjectWithTag(v13, 'uDbO');
  }
  else
  {
    *(_DWORD *)(v16 + 24) = v24;
    *(_QWORD *)(v16 + 8) = a2;
    *(_DWORD *)(v16 + 36) = v17;
    ObfReferenceObjectWithTag(Object, 'uDbO');
    *(_QWORD *)v16 = Object;
    *(_QWORD *)(v16 + 16) = v13;
  }
  return (unsigned int)v19;
}
