/*
 * XREFs of DebugNotify
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     _strupr_0
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetNameSpaceObject
 *     GetObjectPath
 *     IsNumber
 *     PrintDebugMessage
 */

__int64 __fastcall DebugNotify(__int64 a1, char *a2, int a3, int a4)
{
  unsigned int v4; // ebx
  int v6; // r8d
  _BYTE *ObjectPath; // rax
  const char *v8; // rdx
  void *v9; // rdi

  v4 = 0;
  if ( a2 )
  {
    v6 = a3 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        if ( IsNumber(a2, 16) )
        {
          goto LABEL_17;
        }
        PrintDebugMessage(0xDDu, a2, 0LL, 0LL, 0LL);
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    if ( !IsNumber(a2, 16) )
    {
      strupr_0(a2);
      if ( (unsigned int)GetNameSpaceObject(a2, 0LL, &qword_140089148, 1) )
      {
        PrintDebugMessage(0xE7u, a2, 0LL, 0LL, 0LL);
LABEL_11:
        v4 = -2;
      }
    }
  }
  else
  {
    if ( a4 != 2 )
    {
LABEL_10:
      PrintDebugMessage(0xDEu, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_11;
    }
    ObjectPath = GetObjectPath(qword_140089148);
    v8 = byte_1400753D8;
    v9 = ObjectPath;
    if ( ObjectPath )
    {
      v8 = ObjectPath;
    }
    ConPrintf("Queuing: Notify(%s, %x) ...\n", v8, qword_140089140);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    ghNotify(2LL, (unsigned int)qword_140089140, qword_140089148 + 120, qword_140088F00, DummyCallBack, 0LL);
  }
LABEL_17:
  if ( qword_140089148 )
  {
    DereferenceObjectEx(qword_140089148);
  }
  return v4;
}
