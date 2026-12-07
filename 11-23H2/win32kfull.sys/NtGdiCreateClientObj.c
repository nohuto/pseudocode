/*
 * XREFs of NtGdiCreateClientObj
 * Callers:
 *     <none>
 * Callees:
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@EK@Z
 */

struct HOBJ__ *__fastcall NtGdiCreateClientObj(unsigned int a1)
{
  struct HOBJ__ *v1; // rbx
  __int64 v2; // rdi
  struct OBJECT *Object; // rsi
  __int64 v4; // r8
  struct HOBJ__ *v5; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v1 = 0LL;
  v2 = a1;
  if ( (a1 & 0xFF00FFFF) != 0 || (a1 & 0x600000) == 0 || (a1 & 0x1F0000) != 0x60000 )
  {
    return 0LL;
  }
  Object = (struct OBJECT *)AllocateObject(24LL, 6LL, 0LL);
  if ( Object )
  {
    HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v7);
    LOBYTE(v4) = 6;
    v5 = HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v7, Object, v4, 0);
    v1 = v5;
    if ( v5 )
    {
      v1 = (struct HOBJ__ *)(v2 | (unsigned __int64)v5);
      HmgModifyHandleType(v2 | (unsigned __int64)v5);
    }
    else
    {
      FreeObject((__int64)Object, 6LL);
    }
    if ( v8 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 12));
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v7);
  }
  return v1;
}
