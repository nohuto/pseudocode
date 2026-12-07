/*
 * XREFs of ObpGrantAccess
 * Callers:
 *     ObDuplicateObject
 *     ObpInsertOrLocateNamedObject
 * Callees:
 *     ObCheckObjectAccess
 *     ObpAdjustCreatorAccessState
 */

__int64 __fastcall ObpGrantAccess(
        int a1,
        char *a2,
        struct _ACCESS_STATE *a3,
        KPROCESSOR_MODE a4,
        __int16 a5,
        ACCESS_MASK *a6)
{
  KPROCESSOR_MODE v7; // dl
  struct _ACCESS_STATE *v8; // rbx
  char v9; // r9
  struct _ACCESS_STATE *v10; // rdx
  __int64 result; // rax
  NTSTATUS v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0;
  v7 = 1;
  v8 = a3;
  if ( (a5 & 0x400) == 0 )
  {
    v7 = a4;
  }
  if ( (unsigned int)(a1 - 1) <= 1 )
  {
    v9 = v7;
    v10 = a3;
    LOBYTE(a3) = 1;
    if ( !ObCheckObjectAccess(a2, v10, (__int64)a3, v9, &v12) )
    {
      return (unsigned int)v12;
    }
    goto LABEL_5;
  }
  result = ObpAdjustCreatorAccessState(
             a3,
             v7,
             (_DWORD *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*(a2 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)a2 - 48) >> 8)],
             (__int64)a2);
  if ( (int)result >= 0 )
  {
LABEL_5:
    *a6 = v8->PreviouslyGrantedAccess;
    return 0LL;
  }
  return result;
}
