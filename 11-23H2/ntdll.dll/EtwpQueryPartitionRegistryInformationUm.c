/*
 * XREFs of EtwpQueryPartitionRegistryInformationUm
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 * Callees:
 *     __security_check_cookie
 *     EtwpGetRegDwordValue
 *     EtwpQueryRegString
 *     memset$thunk$772440563353939046
 *     StringToGuidNoBrackets
 */

__int64 __fastcall EtwpQueryPartitionRegistryInformationUm(_OWORD *a1, _DWORD *a2, _QWORD *a3, _OWORD *a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v13[80]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[80]; // [rsp+98h] [rbp-70h] BYREF

  *a2 = 0;
  memset_thunk_772440563353939046(v13, 0, 0x4CuLL);
  memset_thunk_772440563353939046(v14, 0, 0x4CuLL);
  LODWORD(v11[0]) = 4980812;
  v11[1] = v13;
  result = EtwpQueryRegString(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control", L"ContainerId", v13, 0x26u);
  if ( !(_DWORD)result || (_DWORD)result == -1073741772 )
  {
    LODWORD(v12[0]) = 4980812;
    v12[1] = v14;
    result = EtwpQueryRegString(
               L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
               L"ContainerCorrelationId",
               v14,
               0x26u);
    if ( !(_DWORD)result || (_DWORD)result == -1073741772 )
    {
      result = EtwpGetRegDwordValue(v10, v9, a2);
      if ( !(_DWORD)result || (_DWORD)result == -1073741772 )
      {
        *a3 = 0LL;
        if ( (unsigned int)StringToGuidNoBrackets((unsigned __int16 *)v11, (__int64)a1) )
        {
          *a1 = NullGuid;
        }
        result = StringToGuidNoBrackets((unsigned __int16 *)v12, (__int64)a4);
        if ( (_DWORD)result )
        {
          *a4 = NullGuid;
          return 0LL;
        }
      }
    }
  }
  return result;
}
