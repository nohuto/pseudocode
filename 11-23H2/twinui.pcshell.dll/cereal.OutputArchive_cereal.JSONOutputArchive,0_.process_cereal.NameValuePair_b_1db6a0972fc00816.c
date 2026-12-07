/*
 * XREFs of ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@00000@Z
 * Callers:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@000000@Z
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@0000@Z
 *     ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z
 *     ?WriteBool@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAA_N_N@Z
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ
 */

/*
 * Hex-Rays decompilation failed for ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@00000@Z
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * mov     [rsp+arg_8], rbp
 * mov     [rsp+arg_10], rsi
 * push    rdi
 * push    r14
 * push    r15
 * sub     rsp, 30h
 * mov     rax, [rcx+20h]
 * mov     rbp, rcx
 * mov     r14, r9
 * mov     r15, r8
 * mov     r10, [rax+20h]
 * mov     rax, [rdx]
 * mov     r11, [r10+20h]
 * mov     rdi, [r11+20h]
 * mov     [r11+198h], rax
 * mov     rbx, [rdx+8]
 * mov     rcx, [rdi+20h]; this
 * call    ?writeName@JSONOutputArchive@cereal@@QEAAXXZ; cereal::JSONOutputArchive::writeName(void)
 * mov     rax, [rdi+20h]
 * mov     sil, [rbx]
 * mov     rbx, [rax+20h]
 * mov     al, sil
 * neg     al
 * sbb     edx, edx
 * neg     edx
 * lea     rcx, [rbx+148h]
 * inc     edx
 * call    ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z; tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(tip_rapidjson::Type)
 * mov     dl, sil
 * lea     rcx, [rbx+148h]
 * call    ?WriteBool@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAA_N_N@Z; tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteBool(bool)
 * mov     rax, [rsp+48h+arg_30]
 * mov     r8, r14
 * mov     r9, [rsp+48h+arg_20]
 * mov     rdx, r15
 * mov     rcx, [rbp+20h]
 * mov     [rsp+48h+var_20], rax
 * mov     rax, [rsp+48h+arg_28]
 * mov     [rsp+48h+var_28], rax
 * call    ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@0000@Z; cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(cereal::NameValuePair<bool &> &&,cereal::NameValuePair<bool &> &&,cereal::NameValuePair<bool &> &&,cereal::NameValuePair<bool &> &&,cereal::NameValuePair<bool &> &&)
 * mov     rbx, [rsp+48h+arg_0]
 * mov     rbp, [rsp+48h+arg_8]
 * mov     rsi, [rsp+48h+arg_10]
 * add     rsp, 30h
 * pop     r15
 * pop     r14
 * pop     rdi
 * retn
 */
