/*
 * XREFs of IopSymlinkCreateECP
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IopGetFileObjectExtension
 *     IopSymlinkAllocateAndAddECP
 *     IopSymlinkInitializeSymlinkInfo
 */

__int64 __fastcall IopSymlinkCreateECP(PIRP Irp, __int64 a2, unsigned __int16 *a3, __int16 a4, _QWORD *a5)
{
  unsigned int v5; // r11d
  char v9; // r15
  unsigned __int16 v10; // r10
  struct _FILE_OBJECT *v11; // rcx
  _QWORD *v12; // r14
  unsigned __int16 v13; // r8
  __int64 result; // rax
  _WORD *v15; // rdi
  __int64 FileObjectExtension; // rax
  __int64 v17; // rsi
  int v18; // edx
  unsigned int v19; // edi
  __int16 v20; // dx
  __int16 v21; // [rsp+38h] [rbp-40h]
  PVOID EcpContext; // [rsp+88h] [rbp+10h] BYREF

  v5 = *a3;
  EcpContext = 0LL;
  v9 = 0;
  v10 = v5;
  if ( v5 > 2 && *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v5 >> 1) - 2) == 92 )
  {
    v10 = v5 - 2;
    v9 = 1;
    *a3 = v5 - 2;
  }
  v11 = *(struct _FILE_OBJECT **)(a2 + 64);
  v12 = a5;
  if ( !v11 )
  {
    v13 = v10;
LABEL_6:
    result = IopSymlinkAllocateAndAddECP(Irp, &EcpContext, v13);
    if ( (int)result < 0 )
    {
      goto LABEL_9;
    }
    v21 = a4;
    v15 = EcpContext;
    IopSymlinkInitializeSymlinkInfo(
      (__int64)EcpContext,
      *a3 + 32,
      *((const void **)a3 + 1),
      *a3,
      0,
      0LL,
      0,
      v21,
      0,
      0LL);
    goto LABEL_8;
  }
  FileObjectExtension = IopGetFileObjectExtension(v11, 5, 0LL);
  v17 = FileObjectExtension;
  if ( !FileObjectExtension )
  {
    v13 = *a3;
    goto LABEL_6;
  }
  v18 = *a3 + 2;
  v19 = v18 + *(unsigned __int16 *)(FileObjectExtension + 16);
  if ( v19 < 0xFFFF )
  {
    result = IopSymlinkAllocateAndAddECP(Irp, &EcpContext, (unsigned __int16)v18 + *(_WORD *)(FileObjectExtension + 16));
    if ( (int)result >= 0 )
    {
      v20 = v19 + 32;
      v15 = EcpContext;
      IopSymlinkInitializeSymlinkInfo(
        (__int64)EcpContext,
        v20,
        *((const void **)a3 + 1),
        *a3,
        0,
        *(void **)(v17 + 24),
        *(_WORD *)(v17 + 16),
        *(_WORD *)(v17 + 4),
        *(_WORD *)(v17 + 2),
        0LL);
      *v15 = *(_WORD *)v17 + v15[8] - *(_WORD *)(v17 + 16);
LABEL_8:
      *v12 = v15;
      result = 0LL;
    }
  }
  else
  {
    result = 3221225734LL;
  }
LABEL_9:
  if ( v9 )
  {
    *a3 += 2;
  }
  if ( (int)result < 0 )
  {
    *v12 = 0LL;
  }
  return result;
}
