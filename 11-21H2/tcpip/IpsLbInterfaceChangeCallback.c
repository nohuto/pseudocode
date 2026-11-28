/*
 * XREFs of IpsLbInterfaceChangeCallback @ 0x1C01C9EB0
 * Callers:
 *     <none>
 * Callees:
 *     IpsLbHandleInitialInterfaceNotification @ 0x1C01C9918 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1C01C9BBC (IpsLbHandleInterfaceAddition.c)
 *     IpsLbHandleInterfaceRemoval @ 0x1C01C9E18 (IpsLbHandleInterfaceRemoval.c)
 */

void __fastcall IpsLbInterfaceChangeCallback(__int64 a1, __int64 **a2, __int64 a3, int a4)
{
  bool v4; // zf
  unsigned __int16 v5; // cx
  int v6; // r9d
  int v7; // r9d

  v4 = a1 == qword_1C0213C78;
  v5 = 2;
  if ( !v4 )
    v5 = 23;
  v6 = a4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
        IpsLbHandleInitialInterfaceNotification(v5);
    }
    else
    {
      IpsLbHandleInterfaceRemoval(*a2);
    }
  }
  else
  {
    IpsLbHandleInterfaceAddition(*a2);
  }
}
