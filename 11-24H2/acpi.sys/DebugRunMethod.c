/*
 * XREFs of DebugRunMethod
 * Callers:
 *     <none>
 * Callees:
 *     _strtoui64_0
 *     AsyncEvalObject
 *     ConPrintf
 *     DebugExpr
 *     DereferenceObjectEx
 *     GetBaseObject
 *     GetObjectPath
 *     IsNumber
 *     PrintDebugMessage
 *     RunMethodCallBack
 */

__int64 __fastcall DebugRunMethod(__int64 a1, char *a2)
{
  unsigned int v2; // edi
  unsigned int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // ebx
  _BYTE *ObjectPath; // rax
  const char *v11; // rdx
  void *v12; // rbx
  unsigned __int64 v14[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = a1;
  v2 = 0;
  if ( fRunningMethod )
  {
    v4 = 235;
LABEL_25:
    PrintDebugMessage(v4, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_26;
  }
  if ( a2 )
  {
    if ( dword_1400884AC == -1 )
    {
      v14[0] = 0LL;
      v15 = 0LL;
      v2 = DebugExpr(a2, v14, &v15);
      if ( !v2 )
      {
        if ( !v15 )
        {
          PrintDebugMessage(0xE8u, 0LL, 0LL, 0LL, 0LL);
LABEL_26:
          v2 = -4;
          goto LABEL_27;
        }
        qword_140089128 = GetBaseObject(v15);
        DereferenceObjectEx(v5);
        dword_1400884AC = 0;
        return v2;
      }
    }
    else
    {
      if ( dword_1400884AC >= 7 )
      {
        PrintDebugMessage(0xECu, 0LL, 0LL, 0LL, 0LL);
      }
      else
      {
        v6 = 5LL * dword_1400884AC;
        *(_OWORD *)((char *)&unk_140089010 + 8 * v6) = 0LL;
        *(_OWORD *)((char *)&unk_140089010 + 8 * v6 + 16) = 0LL;
        *((_QWORD *)&unk_140089010 + v6 + 4) = 0LL;
        if ( IsNumber(a2, 0) )
        {
          v7 = 5LL * dword_1400884AC;
          *((_QWORD *)&unk_140089010 + v7 + 2) = strtoui64_0(a2, 0LL, 16);
          ++dword_1400884AC;
          *((_WORD *)&unk_140089010 + 4 * v7 + 1) = 1;
          return v2;
        }
        PrintDebugMessage(0xDAu, a2, 0LL, 0LL, 0LL);
      }
      v2 = -2;
    }
LABEL_27:
    dword_1400884AC = -1;
    return v2;
  }
  if ( dword_1400884AC < 0 )
  {
    v4 = 226;
    goto LABEL_25;
  }
  qword_140088B30 = 0LL;
  fRunningMethod = 1;
  xmmword_140088B10 = 0LL;
  xmmword_140088B20 = 0LL;
  v8 = AsyncEvalObject(
         qword_140089128,
         (__int64)&xmmword_140088B10,
         dword_1400884AC,
         (__int64)&unk_140089010,
         (__int64)RunMethodCallBack,
         0LL,
         1);
  v9 = v8;
  if ( v8 == 32772 )
  {
    ObjectPath = GetObjectPath(qword_140089128);
    v11 = byte_1400753D8;
    v12 = ObjectPath;
    if ( ObjectPath )
    {
      v11 = ObjectPath;
    }
    ConPrintf("\n%s returned PENDING\n", v11);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  else
  {
    RunMethodCallBack((__int64 *)(qword_140089128 + 120), v8, (__int64)&xmmword_140088B10, 0LL);
    v2 = v9 != 0 ? 0xFFFFFFFC : 0;
  }
  DereferenceObjectEx(qword_140089128);
  qword_140089128 = 0LL;
  dword_1400884AC = -1;
  if ( v2 )
  {
    goto LABEL_27;
  }
  return v2;
}
