/*
 * XREFs of DebugNotify
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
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
  char *ObjectPath; // rax
  const __int64 *v8; // rdx
  char *v9; // rdi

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
        PrintDebugMessage(221, a2, 0LL, 0LL, 0LL);
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    if ( !IsNumber(a2, 16) )
    {
      strupr_0(a2);
      if ( (unsigned int)GetNameSpaceObject(a2, 0LL, &qword_1C00709F0, 1) )
      {
        PrintDebugMessage(231, a2, 0LL, 0LL, 0LL);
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
      PrintDebugMessage(222, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_11;
    }
    ObjectPath = GetObjectPath(qword_1C00709F0);
    v8 = &qword_1C00622D0;
    v9 = ObjectPath;
    if ( ObjectPath )
    {
      v8 = (const __int64 *)ObjectPath;
    }
    ConPrintf("Queuing: Notify(%s, %x) ...\n", v8, qword_1C00709E8);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    ghNotify(2LL, (unsigned int)qword_1C00709E8, qword_1C00709F0 + 120, qword_1C00702B0, PciConfigPinToLine, 0LL);
  }
LABEL_17:
  if ( qword_1C00709F0 )
  {
    DereferenceObjectEx(qword_1C00709F0);
  }
  return v4;
}
