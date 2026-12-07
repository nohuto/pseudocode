/*
 * XREFs of TcglibReverseBytes
 * Callers:
 *     GenActivateParams
 *     GenAssignNamespaceParams
 *     GenAuthenticateParams
 *     GenCallMethodBegin
 *     GenDeassignNamespaceParams
 *     GenSetACEBooleanExpr
 *     GenStartSessionParams
 *     GenTCGHeaders
 *     InitTcgParser
 *     ParseAssignNamespace
 *     ParseLockingObjectInfo
 *     ParseTcgMethodData
 *     TcglibpExecuteCommand
 *     TcglibpGetLockingInfoTable
 *     TcglibpGetLockingObjectInfo
 *     TcglibpGetSecretProtection
 *     TcglibpParseLevel0Data
 *     TcglibReverseUInt32
 *     TcglibStackReset
 * Callees:
 *     <none>
 */

char __fastcall TcglibReverseBytes(char *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  char *v4; // r11
  char v5; // r8
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  char result; // al

  v3 = 0;
  if ( a2 >> 1 )
  {
    v4 = a1;
    do
    {
      v5 = *v4;
      v6 = a2 - v3++;
      v7 = v6 - 1;
      v8 = (unsigned int)v7;
      result = a1[v7];
      *v4++ = result;
      a1[v8] = v5;
    }
    while ( v3 < a2 >> 1 );
  }
  return result;
}
